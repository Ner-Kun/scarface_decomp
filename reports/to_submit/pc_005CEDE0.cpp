// verify: python portal/verify.py reports/to_submit/pc_005CEDE0.cpp --va 0x005CEDE0 --bin pc --match 'sub_005CEDE0'
// bin: pc
// va: 0x005CEDE0
// unit: byte twin of xb 0x001A2470 (sub_001A2470): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005CEDE0 (0x001A2470, 208 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field8C
{
    void sub_005DB370();
};

struct Object
{
    int sub_005DADC0(int, int, int, int);
    int sub_005DAE40(int, int, int);
    int sub_005DAEA0(int, int, int, int);
    void sub_005DBE20(int, int);
    int sub_005DBED0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class Class_005CEDE0
{
public:
    void sub_005CEDE0();
    char m_pad00[0x6C];
    int m_Field6C; // +0x6C
    char m_pad70[0x14];
    int m_Field84; // +0x84
    Field8C* m_Field88; // +0x88
    Field8C* m_Field8C; // +0x8C
};

void Class_005CEDE0::sub_005CEDE0()
{
    int r_eax;

    r_eax = sub_0043CE20(24, 22);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005DBED0(1, 22);
    } else {
        r_eax = 0;
    }
    m_Field84 = r_eax;
    ((Object*)r_eax)->sub_005DBE20(m_Field6C, 3);
    r_eax = sub_0043CE20(60, 22);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005DAE40(m_Field84, 2, 8);
    } else {
        r_eax = 0;
    }
    m_Field8C = (Field8C*)r_eax;
    ((Object*)r_eax)->sub_005DADC0(0x428E0000, 0x41200000, 0, 17);
    m_Field8C->sub_005DB370();
    r_eax = sub_0043CE20(64, 22);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005DAEA0(m_Field84, 2, 15, 15);
    } else {
        r_eax = 0;
    }
    m_Field88 = (Field8C*)r_eax;
    r_eax = ((Object*)r_eax)->sub_005DADC0(0x3F000000, 0x3DCCCCCD, 0, 1);
    m_Field88->sub_005DB370();
}
