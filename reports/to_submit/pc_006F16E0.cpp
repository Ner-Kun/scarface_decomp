// verify: python portal/verify.py reports/to_submit/pc_006F16E0.cpp --va 0x006F16E0 --bin pc
// bin: pc
// va: 0x006F16E0
// what: Calls sub_002D51B0 with the field at +0x0C of the object it is given (a tail jump).
// how: twin
// unit: byte twin of xb 0x002D3790 (xb_002D3790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Class_006F16E0
{
    char m_pad00[0x0C];
    int m_Field0C;               // +0x0C
};

extern "C" void __cdecl sub_006EF970(int a1);

void __cdecl sub_006F16E0(Class_006F16E0* object)
{
    sub_006EF970(object->m_Field0C);
}
