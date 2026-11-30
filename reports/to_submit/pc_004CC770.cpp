// verify: python portal/verify.py reports/to_submit/pc_004CC770.cpp --va 0x004CC770 --bin pc --match 'sub_004CC770@Class_004CC770'
// bin: pc
// va: 0x004CC770
// what: Returns the number with the given index (0 to 29) in the table at +0x00; 0.0 when out of range.
// how: twin
// unit: byte twin of xb 0x000A6DA0 (xb_000A6DA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004CC770
{
public:
    float sub_004CC770(int index);
    float m_Field00[30];         // +0x00
};

float Class_004CC770::sub_004CC770(int index)
{
    if (index < 0 || index >= 30) {
        return 0.0f;
    }
    return m_Field00[index];
}
