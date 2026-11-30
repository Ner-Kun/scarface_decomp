// verify: python portal/verify.py reports/to_submit/pc_00499200.cpp --va 0x00499200 --bin pc --match 'sub_00499200'
// bin: pc
// va: 0x00499200
// what: Says whether the first record's second float value (its Y) is smaller than the second's, an ordering used for sorting.
// how: twin
// unit: same source as xb 0x000C4360 (sub_000C4360): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// A record whose second member is a float position; the rest of it is not known yet.
struct Class_00499200
{
    float m_Field00;
    float m_Field04;
};

// Orders records by their second float.
bool sub_00499200(const Class_00499200 &left, const Class_00499200 &right)
{
    return left.m_Field04 < right.m_Field04;
}
