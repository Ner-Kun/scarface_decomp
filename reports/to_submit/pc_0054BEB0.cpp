// verify: python portal/verify.py reports/to_submit/pc_0054BEB0.cpp --va 0x0054BEB0 --bin pc --match 'sub_0054BEB0'
// bin: pc
// va: 0x0054BEB0
// what: Says whether a timer value in an object is still above zero.
// how: twin
// unit: same source as xb 0x0013CE60 (sub_0013CE60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (symcov hint: BarrageEffect::ActivationTimerIsActive) (the xb match), carried over by port_twins.py

// sub_0054BEB0 (0x0013CE60, 26 bytes)

class Class_0054BEB0
{
public:
    bool sub_0054BEB0() const;

    char m_pad00[0x138];
    float m_Field138; // +0x138
};

// True while the value is greater than zero.
bool Class_0054BEB0::sub_0054BEB0() const
{
    return m_Field138 > 0.0f;
}
