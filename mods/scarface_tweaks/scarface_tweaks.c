// scarface_tweaks.asi - test plug-in for Scarface: The World Is Yours, PC 1.00.2 (US), protection-removed exe.
// Three switches, each a small detour at the start of one engine function. A detour is installed only if the
// bytes at that address are exactly what this build of the game has there, so on any other exe it does nothing.
//   FOV          multiplies the field of view the game asks the camera for   (pure3d::Camera::SetFOV      0x0069E970)
//   FogDistance  multiplies the fog start and end distances                   (pure3d::d3dContext::SetFog  0x0064BBB0)
//   NoFog        pushes the fog so far away that it is never seen             (same function)
//   Ambient      multiplies the ambient light colour                          (d3dContext::SetAmbientLight 0x0064B850)
//   KeepMapLoaded  stops the world streamer unloading map packages when you leave their area: one byte in the
//                function that loads/unloads the marked packages (0x004B8850; the "marked unload" test at 0x004B8935).
//                Everything you have driven through stays in memory. Experimental: memory use only grows.
//   CrashGuard   the renderer keeps 103 slots for the different instanced models on screen (free list of bytes at
//                manager+0x8B0, cursor at +0x918, set up for 0x67 entries by 0x004B1220) and the function that takes a
//                slot (0x004B0250) never checks the cursor: with a 104th model it reads past the list and the game
//                crashes later on a bad pointer (seen at 0x00463DED). The guard makes that function say "no slot"
//                instead, so the extra model is simply not drawn that frame.
// It writes scarface_tweaks.log every few seconds: which detours went in, how often each ran, the last values seen.
// Not part of the decompilation; not checked by the portal. Remove the .asi to undo it completely.
typedef void *HANDLE, *HINSTANCE; typedef int BOOL; typedef unsigned long DWORD; typedef long LONG;
#define WINAPI __stdcall
#define MAX_PATH 260
#define TRUE 1
#define DLL_PROCESS_ATTACH 1
#define PAGE_EXECUTE_READWRITE 0x40
#define GENERIC_WRITE 0x40000000u
#define FILE_SHARE_READ 1
#define CREATE_ALWAYS 2
#define FILE_ATTRIBUTE_NORMAL 0x80
#define INVALID_HANDLE_VALUE ((HANDLE)(long)-1)
#define IMP __declspec(dllimport)
IMP BOOL WINAPI VirtualProtect(void *, unsigned, DWORD, DWORD *);
IMP BOOL WINAPI FlushInstructionCache(HANDLE, const void *, unsigned);
IMP HANDLE WINAPI GetCurrentProcess(void);
IMP BOOL WINAPI IsBadReadPtr(const void *, unsigned);
IMP LONG WINAPI InterlockedIncrement(volatile LONG *);
IMP HANDLE WINAPI CreateFileA(const char *, DWORD, DWORD, void *, DWORD, DWORD, HANDLE);
IMP BOOL WINAPI WriteFile(HANDLE, const void *, DWORD, DWORD *, void *);
IMP BOOL WINAPI CloseHandle(HANDLE);
IMP void WINAPI Sleep(DWORD);
IMP HANDLE WINAPI CreateThread(void *, unsigned, DWORD (WINAPI *)(void *), void *, DWORD, DWORD *);
IMP DWORD WINAPI GetModuleFileNameA(HINSTANCE, char *, DWORD);
IMP DWORD WINAPI GetPrivateProfileStringA(const char *, const char *, const char *, char *, DWORD, const char *);
IMP BOOL WINAPI DisableThreadLibraryCalls(HINSTANCE);
IMP void WINAPI GlobalMemoryStatus(void *);
int _fltused = 0;
static float g_fov = 1.0f, g_fog = 1.0f, g_amb = 1.0f; static int g_nofog = 0;
static volatile LONG g_calls[3]; static float g_in[5], g_out[5]; static unsigned g_ambin, g_ambout;
static int g_ok[5]; static char g_dir[MAX_PATH]; static const char *g_why[5] = {"", "", "", "", ""}; static int g_keep = 0, g_guard = 1;
void *g_fov_back, *g_fog_back, *g_amb_back, *g_inst_back, *g_inst_fail = (void *)0x004B02EC; volatile LONG g_guard_hits;

float __stdcall adjust_fov(float f) {
    float r = f;
    if (f > 0.01f && f < 3.2f) { r = f * g_fov; if (r > 2.6f) r = 2.6f; if (r < 0.05f) r = 0.05f; }
    g_in[0] = f; g_out[0] = r; InterlockedIncrement(&g_calls[0]);
    return r;
}
void __stdcall adjust_fog(unsigned *a) {            // a[0] colour, a[1] start (float bits), a[2] end (float bits)
    float *fs = (float *)&a[1], *fe = (float *)&a[2];
    g_in[1] = *fs; g_in[2] = *fe;
    if (g_nofog) { *fs = 900000.0f; *fe = 1000000.0f; }
    else if (*fe > 0.0f && *fe < 1.0e8f) { *fs *= g_fog; *fe *= g_fog; }
    g_out[1] = *fs; g_out[2] = *fe; InterlockedIncrement(&g_calls[1]);
}
void __stdcall adjust_ambient(unsigned *c) {        // 0xAARRGGBB
    unsigned v = *c, o = v & 0xFF000000u; int sh;
    for (sh = 0; sh <= 16; sh += 8) {
        float x = (float)((v >> sh) & 0xFF) * g_amb; unsigned k = x > 255.0f ? 255u : (unsigned)x;
        o |= k << sh;
    }
    g_ambin = v; g_ambout = o; *c = o; InterlockedIncrement(&g_calls[2]);
}
__asm__(
".text\n"
".globl _hook_fov\n_hook_fov:\n"
"  pushl %ecx\n  pushl 8(%esp)\n  call _adjust_fov@4\n  fstps 8(%esp)\n  popl %ecx\n"
"  subl $0x10, %esp\n  pushl %esi\n  movl %ecx, %esi\n  jmp *_g_fov_back\n"
".globl _hook_fog\n_hook_fog:\n"
"  pushl %ecx\n  leal 8(%esp), %eax\n  pushl %eax\n  call _adjust_fog@4\n  popl %ecx\n"
"  pushl %ebx\n  pushl %ebp\n  pushl %esi\n  pushl %edi\n  movl %ecx, %esi\n  jmp *_g_fog_back\n"
".globl _hook_inst\n_hook_inst:\n"
"  cmpw $0x67, 0x918(%edi)\n  jl 1f\n  lock incl _g_guard_hits\n  jmp *_g_inst_fail\n"
"1: movl 0x2d50(%edi), %edx\n  jmp *_g_inst_back\n"
".globl _hook_amb\n_hook_amb:\n"
"  pushl %ecx\n  leal 8(%esp), %eax\n  pushl %eax\n  call _adjust_ambient@4\n  popl %ecx\n"
"  pushl %esi\n  pushl %edi\n  movl 0xc(%esp), %edi\n  jmp *_g_amb_back\n");
extern void hook_fov(void), hook_fog(void), hook_amb(void), hook_inst(void);

static int detour(unsigned addr, const unsigned char *expect, int n, void (*hook)(void), void **back, const char **why) {
    unsigned char *p = (unsigned char *)addr; DWORD old; int i;
    if (IsBadReadPtr(p, n)) { *why = "address not readable"; return 0; }
    for (i = 0; i < n; i++) if (p[i] != expect[i]) { *why = "different bytes there (other game version or another mod)"; return 0; }
    if (!VirtualProtect(p, n, PAGE_EXECUTE_READWRITE, &old)) { *why = "could not unlock the code"; return 0; }
    *back = (void *)(addr + n);
    p[0] = 0xE9; *(int *)(p + 1) = (int)hook - (int)(addr + 5);
    for (i = 5; i < n; i++) p[i] = 0x90;
    VirtualProtect(p, n, old, &old); FlushInstructionCache(GetCurrentProcess(), p, n);
    *why = "installed"; return 1;
}
static int keep_loaded(const char **why) {      // 004B8935: cmp eax,2 / 004B8938: jne +1B (skip the unload) -> jmp +1B
    static const unsigned char e[5] = {0x83, 0xF8, 0x02, 0x75, 0x1B};
    unsigned char *p = (unsigned char *)0x004B8935; DWORD old; int i;
    if (IsBadReadPtr(p, 5)) { *why = "address not readable"; return 0; }
    for (i = 0; i < 5; i++) if (p[i] != e[i]) { *why = "different bytes there (other game version or another mod)"; return 0; }
    if (!VirtualProtect(p, 5, PAGE_EXECUTE_READWRITE, &old)) { *why = "could not unlock the code"; return 0; }
    p[3] = 0xEB; VirtualProtect(p, 5, old, &old); FlushInstructionCache(GetCurrentProcess(), p, 5);
    *why = "installed (packages are no longer unloaded)"; return 1;
}
static float parse(const char *s, float dflt) {
    float v = 0, scale = 1; int seen = 0, dot = 0, neg = 0;
    while (*s == ' ' || *s == '\t') s++;
    if (*s == '-') { neg = 1; s++; }
    for (; (*s >= '0' && *s <= '9') || *s == '.'; s++) {
        if (*s == '.') { if (dot) break; dot = 1; continue; }
        seen = 1; if (dot) { scale *= 0.1f; v += (*s - '0') * scale; } else v = v * 10 + (*s - '0');
    }
    return seen ? (neg ? -v : v) : dflt;
}
static char *put(char *o, const char *s) { while (*s) *o++ = *s++; return o; }
static char *putu(char *o, unsigned v) { char t[12]; int n = 0; do { t[n++] = '0' + v % 10; v /= 10; } while (v); while (n) *o++ = t[--n]; return o; }
static char *putf(char *o, float f) {
    if (f < 0) { *o++ = '-'; f = -f; }
    if (f > 4.0e9f) return put(o, "huge");
    { unsigned w = (unsigned)f; unsigned fr = (unsigned)((f - (float)w) * 1000.0f + 0.5f); if (fr >= 1000) { w++; fr = 0; }
      o = putu(o, w); *o++ = '.'; *o++ = '0' + fr / 100; *o++ = '0' + fr / 10 % 10; *o++ = '0' + fr % 10; }
    return o;
}
static char *puthex(char *o, unsigned v) { int i; for (i = 28; i >= 0; i -= 4) *o++ = "0123456789ABCDEF"[(v >> i) & 15]; return o; }
static void write_log(void) {
    char path[MAX_PATH + 32], b[2000], *o = b; HANDLE h; DWORD w; char *e;
    e = put(path, g_dir); put(e, "scarface_tweaks.log")[0] = 0;
    o = put(o, "scarface_tweaks: FOV x"); o = putf(o, g_fov); o = put(o, ", FogDistance x"); o = putf(o, g_fog);
    o = put(o, ", NoFog "); o = putu(o, g_nofog); o = put(o, ", Ambient x"); o = putf(o, g_amb); o = put(o, "\r\n");
    o = put(o, "field of view  : "); o = put(o, g_why[0]); o = put(o, "; ran "); o = putu(o, g_calls[0]);
    o = put(o, " times; last asked "); o = putf(o, g_in[0]); o = put(o, " -> set "); o = putf(o, g_out[0]); o = put(o, " (radians)\r\n");
    o = put(o, "fog            : "); o = put(o, g_why[1]); o = put(o, "; ran "); o = putu(o, g_calls[1]);
    o = put(o, " times; last start/end "); o = putf(o, g_in[1]); *o++ = '/'; o = putf(o, g_in[2]);
    o = put(o, " -> "); o = putf(o, g_out[1]); *o++ = '/'; o = putf(o, g_out[2]); o = put(o, "\r\n");
    o = put(o, "ambient light  : "); o = put(o, g_why[2]); o = put(o, "; ran "); o = putu(o, g_calls[2]);
    o = put(o, " times; last colour "); o = puthex(o, g_ambin); o = put(o, " -> "); o = puthex(o, g_ambout); o = put(o, "\r\n");
    o = put(o, "keep map loaded: "); o = put(o, g_why[3]); o = put(o, "\r\n");
    o = put(o, "crash guard    : "); o = put(o, g_why[4]); o = put(o, "; stepped in "); o = putu(o, g_guard_hits); o = put(o, " times (each = one model not drawn for a frame because all 103 slots were in use)\r\n");
    { unsigned ms[8]; static unsigned lowest = 0xFFFFFFFFu; ms[0] = sizeof ms; GlobalMemoryStatus(ms); if (ms[7] < lowest) lowest = ms[7];
      o = put(o, "memory         : "); o = putu(o, ms[7] >> 20); o = put(o, " MB of address space free out of "); o = putu(o, ms[6] >> 20);
      o = put(o, " MB (lowest this session "); o = putu(o, lowest >> 20); o = put(o, " MB; a crash with this near 0 means the game ran out of memory)\r\n"); }
    h = CreateFileA(path, GENERIC_WRITE, FILE_SHARE_READ, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    if (h != INVALID_HANDLE_VALUE) { WriteFile(h, b, (DWORD)(o - b), &w, 0); CloseHandle(h); }
}
static DWORD WINAPI logger(void *x) { (void)x; for (;;) { write_log(); Sleep(4000); } return 0; }
BOOL WINAPI DllMain(HINSTANCE m, DWORD why, void *r) {
    (void)r;
    if (why == DLL_PROCESS_ATTACH) {
        static const unsigned char e_fov[6] = {0x83, 0xEC, 0x10, 0x56, 0x8B, 0xF1};
        static const unsigned char e_fog[6] = {0x53, 0x55, 0x56, 0x57, 0x8B, 0xF1};
        static const unsigned char e_amb[6] = {0x56, 0x57, 0x8B, 0x7C, 0x24, 0x0C};
        char ini[MAX_PATH + 32], v[64], *e; DWORD n; HANDLE t;
        DisableThreadLibraryCalls(m);
        n = GetModuleFileNameA(m, g_dir, MAX_PATH); while (n && g_dir[n - 1] != '\\' && g_dir[n - 1] != '/') n--; g_dir[n] = 0;
        e = put(ini, g_dir); put(e, "scarface_tweaks.ini")[0] = 0;
        GetPrivateProfileStringA("Tweaks", "FOV", "1.0", v, sizeof v, ini); g_fov = parse(v, 1.0f);
        GetPrivateProfileStringA("Tweaks", "FogDistance", "1.0", v, sizeof v, ini); g_fog = parse(v, 1.0f);
        GetPrivateProfileStringA("Tweaks", "Ambient", "1.0", v, sizeof v, ini); g_amb = parse(v, 1.0f);
        GetPrivateProfileStringA("Tweaks", "NoFog", "0", v, sizeof v, ini); g_nofog = parse(v, 0.0f) != 0.0f;
        if (g_fov < 0.3f || g_fov > 3.0f) g_fov = 1.0f;
        if (g_fog < 0.05f || g_fog > 1000.0f) g_fog = 1.0f;
        if (g_amb < 0.0f || g_amb > 8.0f) g_amb = 1.0f;
        if (g_fov != 1.0f) g_ok[0] = detour(0x0069E970, e_fov, 6, hook_fov, &g_fov_back, &g_why[0]); else g_why[0] = "off (FOV = 1.0)";
        if (g_fog != 1.0f || g_nofog) g_ok[1] = detour(0x0064BBB0, e_fog, 6, hook_fog, &g_fog_back, &g_why[1]); else g_why[1] = "off (FogDistance = 1.0, NoFog = 0)";
        if (g_amb != 1.0f) g_ok[2] = detour(0x0064B850, e_amb, 6, hook_amb, &g_amb_back, &g_why[2]); else g_why[2] = "off (Ambient = 1.0)";
        GetPrivateProfileStringA("Tweaks", "KeepMapLoaded", "0", v, sizeof v, ini); g_keep = parse(v, 0.0f) != 0.0f;
        if (g_keep) g_ok[3] = keep_loaded(&g_why[3]); else g_why[3] = "off (KeepMapLoaded = 0)";
        GetPrivateProfileStringA("Tweaks", "CrashGuard", "1", v, sizeof v, ini); g_guard = parse(v, 1.0f) != 0.0f;
        { static const unsigned char e_inst[6] = {0x8B, 0x97, 0x50, 0x2D, 0x00, 0x00};
          if (g_guard) g_ok[4] = detour(0x004B02FA, e_inst, 6, hook_inst, &g_inst_back, &g_why[4]); else g_why[4] = "off (CrashGuard = 0)"; }
        t = CreateThread(0, 0, logger, 0, 0, 0); if (t) CloseHandle(t);
    }
    return TRUE;
}
