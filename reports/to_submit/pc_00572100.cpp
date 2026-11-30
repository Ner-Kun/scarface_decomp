// verify: python portal/verify.py reports/to_submit/pc_00572100.cpp --va 0x00572100 --bin pc --match 'sub_00572100'
// bin: pc
// va: 0x00572100
// unit: byte twin of xb 0x00163C00 (sub_00163C00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572100 (0x00163C00, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004A2220(int);

class Class_00572100
{
public:
    int sub_00572100();
    char m_pad00[0x1AC];
    int m_Field1AC; // +0x1AC
};

int Class_00572100::sub_00572100()
{
    int r_eax;

    r_eax = m_Field1AC;
    if (r_eax) {
        r_eax = *(int*)(r_eax + 372);
        if (!r_eax) goto L_1E;
        r_eax = sub_004A2220(r_eax);
        return r_eax;
    }
L_1E:
    r_eax |= -1;
    return r_eax;
}
