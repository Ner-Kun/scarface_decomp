// verify: python portal/verify.py reports/to_submit/pc_004BF590.cpp --va 0x004BF590 --bin pc --match 'sub_004BF590'
// bin: pc
// va: 0x004BF590
// what: Copies the key (+0x10) of the object it is given, or 0 when there is no object.
// how: twin
// unit: byte twin of xb 0x00098B70 (sub_00098B70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

struct Obj_004BF590
{
    char m_pad00[0x10];
    unsigned int m_Key; // +0x10
};

class Key_004BF590
{
public:
    Key_004BF590* sub_004BF590(const Obj_004BF590* object);

    unsigned int m_Key; // +0x00
};

Key_004BF590* Key_004BF590::sub_004BF590(const Obj_004BF590* object)
{
    m_Key = object ? object->m_Key : 0;
    return this;
}
