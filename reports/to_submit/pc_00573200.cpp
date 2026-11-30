// verify: python portal/verify.py reports/to_submit/pc_00573200.cpp --va 0x00573200 --bin pc --match 'sub_00573200'
// bin: pc
// va: 0x00573200
// unit: byte twin of xb 0x00164C60 (sub_00164C60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00573200 (0x00164C60, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_00462F90(int);

class Class_00573200
{
public:
    bool sub_00573200();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

bool Class_00573200::sub_00573200()
{
    int t1, t2;

    t1 = m_Field1AC;
    if (m_Field1AC) {
        t2 = *(int*)(t1 + 172);
        if (!*(int*)(t1 + 172)) goto L_1E;
        return sub_00462F90(t2);
    }
L_1E:
    return false;
}
