// verify: python portal/verify.py reports/to_submit/pc_006EDAF0.cpp --va 0x006EDAF0 --bin pc --match 'sub_006EDAF0'
// bin: pc
// va: 0x006EDAF0
// what: Stores what 0xEFDA0 of the object at +0x20 of its first argument answers through its second, and returns true.
// how: twin
// unit: byte twin of xb 0x002D0090 (xb_002D0090): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0066E150
{
public:
    int sub_0066E150();
};

struct Holder_006EDAF0
{
    char m_pad00[0x20];
    Class_0066E150* m_Field20;   // +0x20
};

bool __cdecl sub_006EDAF0(Holder_006EDAF0* holder, int* out)
{
    *out = holder->m_Field20->sub_0066E150();
    return true;
}
