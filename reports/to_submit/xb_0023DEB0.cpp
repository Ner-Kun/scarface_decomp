// verify: python portal/verify.py reports/to_submit/xb_0023DEB0.cpp --va 0x0023DEB0 --bin xb --match 'sub_0023DEB0@Class_0023DEB0'
// bin: xb
// va: 0x0023DEB0
// what: Stores its argument in the field at +0x10 and returns true.
// unit: twin of 0x0023DEF0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Class_0023DEB0
{
public:
    bool sub_0023DEB0(int a1);
    char m_pad00[0x10];
    int m_Field10;               // +0x10
};

bool Class_0023DEB0::sub_0023DEB0(int a1)
{
    m_Field10 = a1;
    return true;
}
