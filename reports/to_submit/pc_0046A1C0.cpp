// verify: python portal/verify.py reports/to_submit/pc_0046A1C0.cpp --va 0x0046A1C0 --bin pc --match 'sub_0046A1C0'
// bin: pc
// va: 0x0046A1C0
// unit: byte twin of xb 0x0004EA60 (sub_0004EA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0046A1C0 (0x0004EA60, 97 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_00688C20(int);
    void sub_00689370(int);
};

struct Object
{
    int sub_0045F390(int);
    void sub_006859C0();
    void sub_00685A80();
};

extern "C" int DAT_008111CC;

class Class_0046A1C0
{
public:
    void sub_0046A1C0(bool a1, int a2, int a3, int a4, int a5);
    char m_pad00[0x8];
    Field08* m_Field08; // +0x08
    char m_pad0C[0x39];
    unsigned char m_Field45; // +0x45
};

void Class_0046A1C0::sub_0046A1C0(bool a1, int a2, int a3, int a4, int a5)
{
    if (m_Field45 != a1) {
        if (a1) {
            ((Object*)((Object*)DAT_008111CC)->sub_0045F390((int)m_Field08))->sub_006859C0();
            goto L_3F;
        }
        ((Object*)((Object*)DAT_008111CC)->sub_0045F390((int)m_Field08))->sub_00685A80();
    }
L_3F:
    m_Field45 = a1;
    m_Field08->sub_00689370((int)(&a2));
    m_Field08->sub_00688C20(a5);
}
