// verify: python portal/verify.py reports/to_submit/pc_004DA300.cpp --va 0x004DA300 --bin pc --match 'sub_004DA300'
// bin: pc
// va: 0x004DA300
// unit: byte twin of xb 0x000B5A70 (sub_000B5A70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DA300 (0x000B5A70, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field34
{
    bool sub_004DCDB0();
};

class Class_004DA300
{
public:
    bool sub_004DA300();
    char m_pad00[0x34];
    Field34* m_Field34; // +0x34
};

bool Class_004DA300::sub_004DA300()
{
    if (m_Field34) {
        if (!m_Field34->sub_004DCDB0()) goto L_13;
        return true;
    }
L_13:
    return false;
}
