// verify: python portal/verify.py reports/to_submit/pc_00572270.cpp --va 0x00572270 --bin pc --match 'sub_00572270'
// bin: pc
// va: 0x00572270
// unit: byte twin of xb 0x00163D70 (sub_00163D70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00572270 (0x00163D70, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field1AC
{
    bool sub_00402010();
};

class Class_00572270
{
public:
    int sub_00572270();
    char m_pad00[0x1AC];
    Field1AC* m_Field1AC; // +0x1AC
};

int Class_00572270::sub_00572270()
{
    if (m_Field1AC) {
        if (!m_Field1AC->sub_00402010()) goto L_19;
        return 1;
    }
L_19:
    return 0;
}
