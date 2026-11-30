// verify: python portal/verify.py reports/to_submit/pc_006EDC60.cpp --va 0x006EDC60 --bin pc --match 'sub_006EDC60'
// bin: pc
// va: 0x006EDC60
// what: Stores at +0x28 of its first argument the value at +0x24 there plus its second argument, and returns true.
// how: twin
// unit: byte twin of xb 0x002D0200 (xb_002D0200): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Object_006EDC60
{
    char m_pad00[0x24];
    int m_Field24;               // +0x24
    int m_Field28;               // +0x28
};

bool __cdecl sub_006EDC60(Object_006EDC60* object, int offset)
{
    object->m_Field28 = object->m_Field24 + offset;
    return true;
}
