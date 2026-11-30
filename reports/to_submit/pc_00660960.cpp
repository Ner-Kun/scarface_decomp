// verify: python portal/verify.py reports/to_submit/pc_00660960.cpp --va 0x00660960 --bin pc --match 'sub_00660960'
// bin: pc
// va: 0x00660960
// what: Passes this object to sub_00284950 on the given target object.
// how: twin
// unit: byte twin of xb 0x00242F50 (sub_00242F50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct Target_00660960
{
    void sub_006626E0(void* arg);
};

class Class_00660960
{
public:
    void sub_00660960(Target_00660960* target);
};

void Class_00660960::sub_00660960(Target_00660960* target)
{
    target->sub_006626E0(this);
}
