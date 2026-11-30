// verify: python portal/verify.py reports/to_submit/pc_00572250.cpp --va 0x00572250 --bin pc --match 'sub_00572250'
// bin: pc
// va: 0x00572250
// unit: byte twin of xb 0x00163D50 (sub_00163D50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572250 (0x00163D50, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00401FD0();
};

extern "C" int DAT_007CF5B8;

class Class_00572250
{
public:
    int sub_00572250();
};

int Class_00572250::sub_00572250()
{
    int r_eax, r_ecx;

    r_eax = 0;
    r_ecx = (int)this;
    r_ecx = *(int*)(r_ecx + 428);
    if (!r_ecx) {
        r_eax = DAT_007CF5B8;
        return r_eax;
    }
    return ((Object*)r_ecx)->sub_00401FD0();
}
