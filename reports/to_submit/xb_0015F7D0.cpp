// verify: python portal/verify.py reports/to_submit/xb_0015F7D0.cpp --va 0x0015F7D0 --bin xb --match 'PEG_AnimationResourceLoading'
// bin: xb
// va: 0x0015F7D0
// what: Script command PEG_AnimationResourceLoading: true when any entry of the pointer list in 0x48A8AC has a zero byte at +0x24; otherwise false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

struct Class_0015F7D0
{
    char m_pad00[0x24];
    bool m_Field24;   // +0x24
};

// A list of pointers kept as begin / end.
struct PointerList
{
    Class_0015F7D0** m_Begin;
    Class_0015F7D0** m_End;
    unsigned int Size() const { return m_End - m_Begin; }
};

extern "C" PointerList* DAT_0048A8AC;

namespace Script {

bool __cdecl PEG_AnimationResourceLoading(void* object, int argc, const char** argv)
{
    for (unsigned int i = 0; i < DAT_0048A8AC->Size(); i++) {
        if (!DAT_0048A8AC->m_Begin[i]->m_Field24) {
            return true;
        }
    }
    return false;
}

}
