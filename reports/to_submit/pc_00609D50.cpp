// verify: python portal/verify.py reports/to_submit/pc_00609D50.cpp --va 0x00609D50 --bin pc --match 'sub_00609D50'
// bin: pc
// va: 0x00609D50
// unit: byte twin of xb 0x001EF240 (sub_001EF240): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00609D50 (0x001EF240, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00609D50
{
public:
    int sub_00609D50(int a1);
    char m_pad00[0xE4];
    int m_FieldE4; // +0xE4
};

int Class_00609D50::sub_00609D50(int a1)
{
    m_FieldE4 = a1;
    return a1;
}
