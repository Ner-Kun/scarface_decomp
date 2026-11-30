// verify: python portal/verify.py reports/to_submit/pc_004F9CD0.cpp --va 0x004F9CD0 --bin pc --match 'sub_004F9CD0'
// bin: pc
// va: 0x004F9CD0
// unit: same source as xb 0x000F0F60 (sub_000F0F60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F9CD0 (0x000F0F60, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004F9CD0
{
public:
    void sub_004F9CD0(float a1, float a2, float a3, float a4);
    char m_pad00[0x340];
    float m_Field340; // +0x340
    float m_Field344; // +0x344
    float m_Field348; // +0x348
    float m_Field34C; // +0x34C
};

void Class_004F9CD0::sub_004F9CD0(float a1, float a2, float a3, float a4)
{
    m_Field340 = a1;
    m_Field344 = a2;
    m_Field348 = a3;
    m_Field34C = a4;
}
