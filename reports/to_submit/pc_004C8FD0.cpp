// verify: python portal/verify.py reports/to_submit/pc_004C8FD0.cpp --va 0x004C8FD0 --bin pc --match 'sub_004C8FD0'
// bin: pc
// va: 0x004C8FD0
// unit: same source as xb 0x000A3440 (sub_000A3440): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x0013CE60, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as sub_000974D0 (Proto 0x000974D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004C8FD0 (0x000A3440, 26 bytes)

class Class_004C8FD0
{
public:
    bool sub_004C8FD0() const;

    char m_pad00[0x4];
    float m_Field04; // +0x4
};

// True while the value is greater than zero.
bool Class_004C8FD0::sub_004C8FD0() const
{
    return m_Field04 > 0.0f;
}
