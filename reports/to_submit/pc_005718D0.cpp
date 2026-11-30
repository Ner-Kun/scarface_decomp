// verify: python portal/verify.py reports/to_submit/pc_005718D0.cpp --va 0x005718D0 --bin pc --match 'sub_005718D0'
// bin: pc
// va: 0x005718D0
// unit: byte twin of xb 0x00163560 (sub_00163560): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005718D0 (0x00163560, 78 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    void sub_00402830(int);
    void sub_00405460(int, int, int, int, int, int, int);
};

class Class_005718D0
{
public:
    void sub_005718D0(int a1, int a2, int a3, int a4, int a5, bool a6, int a7, int a8);
    char m_pad00[0x110];
    bool m_Field110; // +0x110
    char m_pad111[0x9B];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_005718D0::sub_005718D0(int a1, int a2, int a3, int a4, int a5, bool a6, int a7, int a8)
{
    m_Field110 = a6;
    if (m_Field1AC) {
        m_Field1AC->sub_00402830(a3);
        m_Field1AC->sub_00405460(a1, a3, a4, 0, a5, a7, a8);
    }
}
