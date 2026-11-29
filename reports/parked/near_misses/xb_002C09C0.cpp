// PARKED 1277/1279 bytes. Not a match: recording it is not possible until it prints MATCH.
// Function: core::XboxSaveDrive::vfunc_11 (opens a save's data file).
// Tried: Every form tried compiles the two indexed byte stores as `mov [edx+eax], cl` (SIB 0C 02); the game has `mov [eax+edx], cl` (0C 10) at +0x224 and +0x30A. Both compiler builds on hand (13.10.3052 and 13.10.3077) give 0C 02; the examiner's X1-X5 and T1/T2 tests are done.
// Facts: The examiner's 2003 control compile gives 0C 02 too, so the difference is most likely the game's compiler build, not the source (IDIOMS I28). Whether a "two bytes, compiler build" exception should count it is the founder's decision.
// Instruction difference (game -, this file +), from portal/agent.py check and the disassembly:
//   @@ -176,3 +176,3 @@
//    mov cl,[eax]
//   -mov[eax+edx],cl
//   +mov[edx+eax],cl
//    inc eax
//   @@ -231,3 +231,3 @@
//    lea edx,[esp+452]
//   -push ADDR
//   +push 0
//    push edx
//   @@ -239,3 +239,3 @@
//    lea edx,[esp+340]
//   -push ADDR
//   +push 0
//    push edx
//   @@ -253,3 +253,3 @@
//    mov cl,[eax]
//   -mov[eax+edx],cl
//   +mov[edx+eax],cl
//    inc eax
//   @@ -400,34 +400 @@
//    test al,al
//   -jne X
//   -mov ecx,[esi]
//   -push ecx
//   -call X
//   -pop edi
//   -pop ebp
//   -pop esi
//   -xor eax,eax
//   -pop ebx
//   -add esp,0x434
//   -ret 0x1c
//   -mov eax,[ADDR]
//   -mov ecx,[eax]
//   -lea edx,[esp+24]
//   -cmp ecx,[edx]
//   -je X
//   -mov edx,[esi]
//   -push edx
//   -call X
//   -mov[ADDR],ebp
//   -jmp X
//   -call X
//   -push eax
//   -mov ecx,ebx
//   -call X
//   -mov[ebx+208],0xc
//   -pop edi
//   -pop ebp
//   -pop esi
//   -xor eax,eax
//   -pop ebx
//   -add esp,0x434
//   -ret 0x1c
//
// bin: xb
// va: 0x002C09C0
// what: Opens a save's data file, creating the save, its picture and its signed blocks first when asked to, and gives back the handle and data size.
// tool: Claude (from SPEC-016 section 15)

extern "C" bool __cdecl sub_002A93A0(const char* source, int* consumed, unsigned int* character, int c);
extern "C" int __cdecl sub_002A9610(unsigned int character, unsigned short* destination, int room, int a, int* produced, int c);

// 8-bit text to 16-bit text, one character at a time (SPEC-016 section 10.2). File-local: the compiler
// passes its first two arguments in registers.
static int sub_002BFAA0(unsigned short* destination, const char* source, int a, int capacity, int c)
{
    if ((const void*)source == (const void*)destination)
    {
        return -5;
    }
    const char* in = source;
    unsigned short* out = destination;
    int written = 0;
    while (*in != 0)
    {
        unsigned int character;
        int consumed;
        int produced;
        if (!sub_002A93A0(in, &consumed, &character, c))
        {
            return -2;
        }
        int result = sub_002A9610(character, out, capacity - written - 2, a, &produced, c);
        if (result != 0)
        {
            if (result == -1)
            {
                *out = 0;
                return -1;
            }
            return result;
        }
        in += consumed;
        out = (unsigned short*)((char*)out + produced);
        written += produced;
    }
    *out = 0;
    return 0;
}

extern "C" unsigned int __cdecl strlen(const char* text);
extern "C" char* __cdecl strcpy(char* to, const char* from);
extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned int count);
#pragma intrinsic(strlen, strcpy, memcmp)
extern "C" int __cdecl sprintf(char* to, const char* format, ...);

// A 64-bit count as the system hands it back.
struct Large
{
    unsigned int m_Low;     // +0x0
    unsigned int m_High;    // +0x4
};

// The picture shown beside a save.
struct SavePicture
{
    const void* m_Data;     // +0x0
    unsigned int m_Size;    // +0x4
};

extern "C" unsigned int __stdcall sub_00234B47();       // GetLastError
extern "C" unsigned int __stdcall XCreateSaveGame(const char* drive, const unsigned short* name, unsigned int disposition, unsigned int flags, char* path, unsigned int pathSize);
extern "C" unsigned int __stdcall XDeleteSaveGame(const char* drive, const unsigned short* name);
extern "C" int __stdcall GetDiskFreeSpaceExA(const char* drive, Large* freeToCaller, Large* total, Large* totalFree);
extern "C" void* __stdcall CreateFileA(const char* path, unsigned int access, unsigned int share, void* security, unsigned int disposition, unsigned int flags, void* pattern);
extern "C" int __stdcall SetEndOfFile(void* file);
extern "C" unsigned int __stdcall SetFilePointer(void* file, unsigned int distance, int* high, unsigned int from);
extern "C" int __stdcall sub_002336E3(void* file, const void* data, unsigned int count, unsigned int* written, void* overlapped);  // WriteFile
extern "C" int __stdcall sub_00233A9F(void* handle);    // CloseHandle
extern "C" int __stdcall CopyFileA(const char* from, const char* to, int failIfThere);
const unsigned int BLOCK_DATA = 0x2000 - 20;     // a block less its signature

// The size a save takes on the memory unit (0x2BF730).
unsigned int __cdecl sub_002BF730(unsigned int size)
{
    return size + 4 + 20 * ((size + 4 + BLOCK_DATA - 1) / BLOCK_DATA);
}

extern "C" const char* DAT_00461ABC;    // the picture's file name, "SaveImage.xbx"
extern "C" const char* DAT_00461AC0;    // the data file's name, "save.dat"
extern "C" char* DAT_004BFE38;          // the transfer buffer
extern "C" int DAT_004BFE44;            // what is in the buffer: 0 nothing, 1 a block, 2 a changed block

namespace core
{
    class XboxSaveDrive
    {
    public:
        virtual void vfunc_00();
        virtual void vfunc_01();
        virtual void vfunc_02();
        virtual void vfunc_03();
        virtual void vfunc_04();
        virtual void vfunc_05();
        virtual unsigned int vfunc_06(SavePicture* picture, unsigned int maxSize);
        virtual void vfunc_07();
        virtual void vfunc_08();
        virtual void vfunc_09();
        virtual void vfunc_10();
        virtual int vfunc_11(const char* name, int mode, bool write, SavePicture* picture, unsigned int maxSize, void** fileOut, unsigned int* sizeOut);
        int sub_002BFE10(unsigned int code);
        bool sub_002BFF10();
        bool sub_002C0030(unsigned int code);
        bool sub_002C0050(void* file, unsigned int* size);
        bool sub_002C0210(void* file, unsigned int size, bool validHeader);
        bool sub_002C0760(void* file, unsigned int block);

        char m_pad04[0xCC];
        int m_LastError;            // +0xD0
        char m_padD4[0x10];
        unsigned int m_OpenFiles;   // +0xE4
        char m_padE8[0x12];
        char m_DriveLetter;         // +0xFA
        void* m_Unsized[4];         // +0xFC  files whose first block still needs its size
    };
}

// Records what a system error code means for the drive; true when it means no error (0x2C0030).
bool core::XboxSaveDrive::sub_002C0030(unsigned int code)
{
    m_LastError = sub_002BFE10(code);
    return m_LastError == 0;
}

int core::XboxSaveDrive::vfunc_11(const char* name, int mode, bool write, SavePicture* picture, unsigned int maxSize, void** fileOut, unsigned int* sizeOut)
{
    if (!sub_002BFF10())
    {
        return 0;
    }
    char drive[4];
    unsigned short wideName[0x102];
    char path[0x104];
    unsigned int openSize;     // also the count the picture's write hands back
    drive[0] = m_DriveLetter;
    drive[1] = ':';
    drive[2] = '\\';
    drive[3] = 0;
    if (name != 0)
    {
        sub_002BFAA0(wideName, name, 0, 0x202, 0);
    }
    unsigned int access = write ? 0xC0000000 : 0x80000000;
    unsigned int share = write ? 3 : 1;
    unsigned int code = XCreateSaveGame(drive, wideName, 3, 0, path, sizeof(path));
    if (code != 0 && code != 3)
    {
        sub_002C0030(code);
        return 0;
    }
    unsigned int length = strlen(path);
    bool create = !(code != 3 && (mode == 0 || mode == 1));
    if (mode == 3)
    {
        if (code != 3)
        {
            if (!sub_002C0030(XDeleteSaveGame(drive, wideName)))
            {
                return 0;
            }
        }
    }
    else if (mode == 0)
    {
        if (code == 3)
        {
            sub_002C0030(code);
            return 0;
        }
    }
    else if (mode == 1)
    {
    }
    else
    {
    }
    if (create)
    {
        Large freeToCaller;
        Large total;
        Large totalFree;
        if (!GetDiskFreeSpaceExA(drive, &freeToCaller, &total, &totalFree))
        {
            sub_002C0030(sub_00234B47());
            return 0;
        }
        unsigned int space;
        if (freeToCaller.m_High != 0)
        {
            space = 0xFFFFFFFF;
        }
        else
        {
            space = freeToCaller.m_Low;
        }
        if (space < vfunc_06(picture, maxSize))
        {
            m_LastError = 7;
            return 0;
        }
        if (!sub_002C0030(XCreateSaveGame(drive, wideName, 1, 0, path, sizeof(path))))
        {
            return 0;
        }
        length = strlen(path);
        if (picture->m_Data != 0)
        {
            strcpy(path + length, DAT_00461ABC);
            void* image = CreateFileA(path, 0xC0000000, 3, 0, 2, 0x80, 0);
            if (image == (void*)0xFFFFFFFF)
            {
                sub_002C0030(sub_00234B47());
                return 0;
            }
            openSize = 0;
            if (SetFilePointer(image, picture->m_Size, 0, 0) != picture->m_Size
                || !SetEndOfFile(image)
                || SetFilePointer(image, 0, 0, 0) != 0
                || !sub_002336E3(image, picture->m_Data, picture->m_Size, &openSize, 0))
            {
                sub_00233A9F(image);
                sub_002C0030(sub_00234B47());
                return 0;
            }
            sub_00233A9F(image);
        }
        else
        {
            char destination[0x80];
            char source[0x80];
            sprintf(source, "D:\\%s", DAT_00461ABC);
            sprintf(destination, "%s%s", path, DAT_00461ABC);
            CopyFileA(source, destination, 0);
        }
    }
    strcpy(path + length, DAT_00461AC0);
    *fileOut = CreateFileA(path, 0xC0000000, 3, 0, create ? 1 : 3, 0x80, 0);
    if (*fileOut != (void*)0xFFFFFFFF)
    {
        if (create)
        {
            unsigned int fileSize = sub_002BF730(maxSize);
            if (SetFilePointer(*fileOut, fileSize, 0, 0) != fileSize
                || !SetEndOfFile(*fileOut)
                || !sub_002C0210(*fileOut, fileSize, write == false))
            {
                sub_00233A9F(*fileOut);
                sub_002C0030(sub_00234B47());
                return 0;
            }
        }
        sub_00233A9F(*fileOut);
    }
    else
    {
        sub_002C0030(sub_00234B47());
        m_LastError = 0xC;
        return 0;
    }
    *fileOut = CreateFileA(path, access, share, 0, 3, 0x80, 0);
    if (*fileOut == (void*)0xFFFFFFFF)
    {
        sub_00233A9F(*fileOut);
        sub_002C0030(sub_00234B47());
        return 0;
    }
    if (!sub_002C0050(*fileOut, &openSize))
    {
        sub_00233A9F(*fileOut);
        return 0;
    }
    unsigned int size = openSize;
    if (create)
    {
        unsigned int entry = 0;
        for (entry = 0; entry < 4; entry++)
        {
            if (m_Unsized[entry] == (void*)0xFFFFFFFF)
            {
                m_Unsized[entry] = *fileOut;
                break;
            }
        }
    }
    else
    {
        if (size < 0x18)
        {
            sub_00233A9F(*fileOut);
            DAT_004BFE44 = 0;
            m_LastError = 0xC;
            return 0;
        }
        if (!sub_002C0760(*fileOut, 0))
        {
            sub_00233A9F(*fileOut);
            return 0;
        }
        if (memcmp(DAT_004BFE38, &openSize, 4) != 0)
        {
            sub_00233A9F(*fileOut);
            DAT_004BFE44 = 0;
            m_LastError = 0xC;
            return 0;
        }
    }
    *sizeOut = size - 20 * ((size + 0x1FFF) / 0x2000) - 4;
    ++m_OpenFiles;
    m_LastError = 0;
    return 1;
}
