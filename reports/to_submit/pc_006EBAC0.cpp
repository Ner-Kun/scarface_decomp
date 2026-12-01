// verify: python portal/verify.py reports/to_submit/pc_006EBAC0.cpp --va 0x006EBAC0 --bin pc --match 'sub_006EBAC0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006EBAC0
// what: Says whether two values differ, by asking the comparison that says whether they are equal.
// how: twin
// unit: same source as xb 0x002CE740 (sub_002CE740): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: EAStringC::operator!=) (the xb match), carried over by port_twins.py

// sub_006EBAC0 (0x002CE740, 18 bytes)

class Class_006EBA00
{
public:
    bool sub_006EBA00(const Class_006EBA00 &other) const;
    bool sub_006EBAC0(const Class_006EBA00 &other) const;
};

// The opposite of the equality test.
bool Class_006EBA00::sub_006EBAC0(const Class_006EBA00 &other) const
{
    return !sub_006EBA00(other);
}
