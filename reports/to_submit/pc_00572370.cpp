// verify: python portal/verify.py reports/to_submit/pc_00572370.cpp --va 0x00572370 --bin pc --match 'sub_00572370'
// bin: pc
// va: 0x00572370
// unit: same source as xb 0x00163E40 (sub_00163E40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572370 (0x00163E40, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    int sub_00401AD0();
};

struct Object
{
    void sub_00408CF0(int);
};

class Class_00572370
{
public:
    void sub_00572370(int a1);
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

void Class_00572370::sub_00572370(int a1)
{
    int t1;

    if (m_Field1AC) {
        t1 = m_Field1AC->sub_00401AD0();
        if (!t1) goto L_1A;
        ((Object*)t1)->sub_00408CF0(a1);
        return;
    }
L_1A:
    ;
}
