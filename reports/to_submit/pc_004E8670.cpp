// verify: python portal/verify.py reports/to_submit/pc_004E8670.cpp --va 0x004E8670 --bin pc --match 'sub_004E8670'
// bin: pc
// va: 0x004E8670
// unit: byte twin of xb 0x00223EE0 (sub_00223EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004E8670 (0x00223EE0, 147 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    int sub_005F40C0(int, int);
    int sub_005F7D50(int, int);
    int sub_005F92A0(int, int);
};

extern "C" char DAT_0073CCC4[];
extern "C" char DAT_0073CCB4[];
extern "C" char DAT_0073CCA0[];
extern "C" int __cdecl sub_0043CE20(int, int);
extern "C" void __cdecl sub_00603390(void);

class Class_004E8670
{
public:
    void sub_004E8670();
    char m_pad00[0x3C4];
    int m_Field3C4; // +0x3C4
};

void Class_004E8670::sub_004E8670()
{
    int r_eax;

    sub_00603390();
    r_eax = sub_0043CE20(1036, 9);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005F40C0((int)DAT_0073CCC4, 0);
    } else {
        r_eax = 0;
    }
    m_Field3C4 = r_eax;
    ((Object*)r_eax)->vfunc_07();
    r_eax = sub_0043CE20(180, 9);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005F92A0((int)DAT_0073CCB4, 0);
    } else {
        r_eax = 0;
    }
    ((Object*)r_eax)->vfunc_07();
    r_eax = sub_0043CE20(488, 9);
    if (r_eax) {
        r_eax = ((Object*)r_eax)->sub_005F7D50((int)DAT_0073CCA0, 0);
    } else {
        r_eax = 0;
    }
    ((Object*)r_eax)->vfunc_07();
}
