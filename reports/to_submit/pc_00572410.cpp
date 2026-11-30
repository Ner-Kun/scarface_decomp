// verify: python portal/verify.py reports/to_submit/pc_00572410.cpp --va 0x00572410 --bin pc --match 'sub_00572410'
// bin: pc
// va: 0x00572410
// unit: byte twin of xb 0x00163EE0 (sub_00163EE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572410 (0x00163EE0, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00404970(int);
};

extern "C" char DAT_007F1BF0[];

class Class_00572410
{
public:
    int sub_00572410(int a1);
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_00572410::sub_00572410(int a1)
{
    int t1;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        return ((Object*)t1)->sub_00404970(a1);
    }
    return (int)DAT_007F1BF0;
}
