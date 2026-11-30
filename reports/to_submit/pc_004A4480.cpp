// verify: python portal/verify.py reports/to_submit/pc_004A4480.cpp --va 0x004A4480 --bin pc --match 'sub_004A4480'
// bin: pc
// va: 0x004A4480
// unit: byte twin of xb 0x00080D20 (sub_00080D20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004A4480 (0x00080D20, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004A54D0(int, int);
};

extern "C" int __cdecl sub_006F14E0(int, int);

class Class_004A4480
{
public:
    int sub_004A4480();
};

int Class_004A4480::sub_004A4480()
{
    int r_eax, r_ecx, r_edx;

    r_ecx = (int)this;
    r_ecx = *(int*)(r_ecx + 380);
    r_eax = ((Object*)r_ecx)->sub_004A54D0(0, 0);
    if (r_eax) {
        r_ecx = *(int*)(r_eax + 4);
        r_edx = *(int*)(r_eax + 12);
        r_ecx += 8;
        if (r_edx == 3) {
            r_eax = *(int*)(r_eax + 28);
            r_ecx += 8;
            r_eax = sub_006F14E0(r_ecx, r_eax);
            return r_eax;
        }
        if (r_edx != 5) goto L_48;
        r_eax = *(int*)(r_ecx + 12);
        r_ecx += 8;
        r_eax = sub_006F14E0(r_ecx, r_eax);
        return r_eax;
    }
L_48:
    r_eax |= -1;
    return r_eax;
}
