// verify: python portal/verify.py reports/to_submit/pc_004DD8D0.cpp --va 0x004DD8D0 --bin pc --match 'sub_004DD8D0'
// bin: pc
// va: 0x004DD8D0
// unit: same source as xb 0x000B8D90 (sub_000B8D90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x0013CE60, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_000AB650 (Proto 0x000AB650), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004DD8D0 (0x000B8D90, 26 bytes)

class Class_004DD8D0
{
public:
    bool sub_004DD8D0() const;

    char m_pad00[0x50];
    float m_Field50; // +0x50
};

// True while the value is greater than zero.
bool Class_004DD8D0::sub_004DD8D0() const
{
    return m_Field50 > 0.0f;
}
