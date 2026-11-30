// verify: python portal/verify.py reports/to_submit/pc_004C1700.cpp --va 0x004C1700 --bin pc --match 'sub_004C1700'
// bin: pc
// va: 0x004C1700
// what: Resets a four-number rotation to "no rotation" (0, 0, 0, 1).
// how: twin
// unit: same source as xb 0x0009ACA0 (sub_0009ACA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: RSQuat::Identity, link-order) (the xb match), carried over by port_twins.py

// sub_004C1700 (0x0009ACA0, 33 bytes)

class Class_004C1700
{
public:
    Class_004C1700 *sub_004C1700();

    float m_Field00; // +0x00
    float m_Field04; // +0x04
    float m_Field08; // +0x08
    float m_Field0C; // +0x0C
};

// Sets the first three components to zero and the last to one.
Class_004C1700 *Class_004C1700::sub_004C1700()
{
    m_Field00 = 0.0f;
    m_Field04 = 0.0f;
    m_Field08 = 0.0f;
    m_Field0C = 1.0f;
    return this;
}
