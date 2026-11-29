// verify: python portal/verify.py reports/to_submit/xb_0023E730.cpp --va 0x0023E730 --bin xb --match 'sub_0023E730@Class_0023E730'
// bin: xb
// va: 0x0023E730
// what: Stores its argument in the field at +0x1C and returns true.
// unit: twin of 0x0023DEF0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0023E730
{
public:
    bool sub_0023E730(int a1);
    char m_pad00[0x1C];
    int m_Field1C;               // +0x1C
};

bool Class_0023E730::sub_0023E730(int a1)
{
    m_Field1C = a1;
    return true;
}
