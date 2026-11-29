// verify: python portal/verify.py reports/to_submit/xb_001D3460.cpp --va 0x001D3460 --bin xb --match 'TODObject_IsUpdating'
// bin: xb
// va: 0x001D3460
// what: Script command TODObject::IsUpdating: asks the object it is given (0x1D3940); false when there is none.
// unit: twin of 0x00080430 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001D3460
{
public:
    bool sub_001D3940();
};

namespace Script {

bool __cdecl TODObject_IsUpdating(Class_001D3460* object)
{
    if (object) {
        return object->sub_001D3940();
    }
    return false;
}

}
