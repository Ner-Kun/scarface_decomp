// verify: python portal/verify.py reports/to_submit/pc_0056DAA0.cpp --va 0x0056DAA0 --bin pc --match 'PEG_AnimationResourceLoading' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056DAA0
// what: Script command PEG_AnimationResourceLoading: true when any entry of the pointer list in 0x48A8AC has a zero byte at +0x24; otherwise false.
// how: twin
// unit: same source as xb 0x0015F7D0 (xb_0015F7D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

struct Class_0056DAA0
{
    char m_pad00[0x24];
    bool m_Field24;   // +0x24
};

// A list of pointers kept as begin / end.
struct PointerList
{
    Class_0056DAA0** m_Begin;
    Class_0056DAA0** m_End;
    unsigned int Size() const { return m_End - m_Begin; }
};

extern "C" PointerList* DAT_0082591C;

namespace Script {

bool __cdecl PEG_AnimationResourceLoading(void* object, int argc, const char** argv)
{
    for (unsigned int i = 0; i < DAT_0082591C->Size(); i++) {
        if (!DAT_0082591C->m_Begin[i]->m_Field24) {
            return true;
        }
    }
    return false;
}

}
