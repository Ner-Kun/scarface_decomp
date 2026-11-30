// verify: python portal/verify.py reports/to_submit/pc_005B07D0.cpp --va 0x005B07D0 --bin pc --match 'sub_005B07D0'
// bin: pc
// va: 0x005B07D0
// unit: byte twin of xb 0x001ADEC0 (sub_001ADEC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005B07D0 (0x001ADEC0, 132 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field90
{
    void sub_005DB370();
};

struct Object
{
    int sub_005DADC0(int, int, int, int);
    int sub_005DAF00(int, int, int, int);
    void sub_005DBE20(int, int);
    int sub_005DBED0(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class Class_005B07D0
{
public:
    void sub_005B07D0();
    char m_pad00[0x78];
    int m_Field78; // +0x78
    char m_pad7C[0x14];
    Field90* m_Field90; // +0x90
    char m_pad94[0x4];
    int m_Field98; // +0x98
};

void Class_005B07D0::sub_005B07D0()
{
    int r_eax;

    r_eax = sub_0043CE20(24, 22);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005DBED0(1, 7);
    } else {
        r_eax = 0;
    }
    m_Field98 = r_eax;
    ((Object*)r_eax)->sub_005DBE20(m_Field78, 4);
    r_eax = sub_0043CE20(60, 22);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005DAF00(m_Field98, 8, 1, 1);
    } else {
        r_eax = 0;
    }
    m_Field90 = (Field90*)r_eax;
    r_eax = ((Object*)r_eax)->sub_005DADC0(0x437F0000, 0x40A00000, 0, 16);
    m_Field90->sub_005DB370();
}
