// verify: python portal/verify.py reports/to_submit/pc_004DD2F0.cpp --va 0x004DD2F0 --bin pc --match 'sub_004DD2F0'
// bin: pc
// va: 0x004DD2F0
// what: Says whether the first record's first float value (its X) is smaller than the second's, an ordering used for sorting.
// how: twin
// unit: same source as xb 0x000B8790 (sub_000B8790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// A record whose first member is a float position; the rest of it is not known yet.
struct Class_004DD2F0
{
    float m_Field00;
};

// Orders records by their leading float.
bool sub_004DD2F0(const Class_004DD2F0 &left, const Class_004DD2F0 &right)
{
    return left.m_Field00 < right.m_Field00;
}
