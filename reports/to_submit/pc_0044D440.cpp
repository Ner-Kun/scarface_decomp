// verify: python portal/verify.py reports/to_submit/pc_0044D440.cpp --va 0x0044D440 --bin pc --match 'sub_0044D440'
// bin: pc
// va: 0x0044D440
// unit: byte twin of xb 0x00034440 (sub_00034440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0044D440 (0x00034440, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0044D270(int);
};

class Class_0044D440
{
public:
    void sub_0044D440(int a1);
    char m_pad00[0xE];
    short m_Field0E; // +0x0E
};

void Class_0044D440::sub_0044D440(int a1)
{
    int t1;

    if ((unsigned int)a1 > (unsigned int)m_Field0E) {
        a1 = a1;
        t1 = ((Object*)(int)this + 4)->sub_0044D270(a1);
        return;
    }
    return;
}
