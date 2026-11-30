// verify: python portal/verify.py reports/to_submit/pc_005DCBA0.cpp --va 0x005DCBA0 --bin pc --match 'sub_005DCBA0'
// bin: pc
// va: 0x005DCBA0
// unit: byte twin of xb 0x001C5BD0 (sub_001C5BD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005DCBA0 (0x001C5BD0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0047ECA0(int, int);

class Class_005DCBA0
{
public:
    int sub_005DCBA0();
};

int Class_005DCBA0::sub_005DCBA0()
{
    int r_eax, r_ecx;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 80);
    if (((unsigned char)r_eax) & 4) {
        r_eax = sub_0047ECA0(1, (int)this);
        return r_eax;
    }
    if (((unsigned char)r_eax) & 8) {
        r_eax = sub_0047ECA0(0, r_ecx);
    }
    return r_eax;
}
