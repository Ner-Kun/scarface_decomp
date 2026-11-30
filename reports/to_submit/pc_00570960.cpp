// verify: python portal/verify.py reports/to_submit/pc_00570960.cpp --va 0x00570960 --bin pc --match 'sub_00570960'
// bin: pc
// va: 0x00570960
// unit: same source as xb 0x00162440 (sub_00162440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00570960 (0x00162440, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00570960
{
public:
    void sub_00570960(float a1, float a2, float a3);
    char m_pad00[0x44];
    float m_Field44; // +0x44
    float m_Field48; // +0x48
    float m_Field4C; // +0x4C
};

void Class_00570960::sub_00570960(float a1, float a2, float a3)
{
    m_Field44 = a1;
    m_Field48 = a2;
    m_Field4C = a3;
}
