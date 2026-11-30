// verify: python portal/verify.py reports/to_submit/pc_00609B60.cpp --va 0x00609B60 --bin pc --match 'sub_00609B60'
// bin: pc
// va: 0x00609B60
// unit: same source as xb 0x001F0110 (sub_001F0110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00609B60 (0x001F0110, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AD280(int, int);
};

class Class_00609B60
{
public:
    void sub_00609B60(int a1, int a2);
    char m_pad00[0xC8];
    int m_FieldC8; // +0xC8
};

void Class_00609B60::sub_00609B60(int a1, int a2)
{
    int t1;

    *(float*)(a2 + 8) = 0.0f;
    *(float*)(a2 + 4) = 0.0f;
    *(float*)a2 = 0.0f;
    t1 = m_FieldC8;
    if (m_FieldC8) {
        a2 = a2;
        ((Object*)t1)->sub_004AD280(a1, a2);
        return;
    }
}
