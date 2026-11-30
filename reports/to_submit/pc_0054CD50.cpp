// verify: python portal/verify.py reports/to_submit/pc_0054CD50.cpp --va 0x0054CD50 --bin pc --match 'sub_0054CD50'
// bin: pc
// va: 0x0054CD50
// what: Calls sub_00217380 on m_Field94 and passes 0 to sub_00218050 on the returned object.
// how: twin
// unit: byte twin of xb 0x0013DC70 (sub_0013DC70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

struct ResultObj_0054CD50
{
    void sub_00637370(int value);
};

struct Field94_0054CD50
{
    ResultObj_0054CD50* sub_00636650();
};

class Class_0054CD50
{
public:
    void sub_0054CD50();
    char m_pad00[0x94];
    Field94_0054CD50* m_Field94; // +0x94
};

void Class_0054CD50::sub_0054CD50()
{
    ResultObj_0054CD50* obj = m_Field94->sub_00636650();
    obj->sub_00637370(0);
}
