// verify: python portal/verify.py reports/to_submit/xb_001D3450.cpp --va 0x001D3450 --bin xb --match 'TODObject_IsRaining'
// bin: xb
// va: 0x001D3450
// what: Script command TODObject::IsRaining: asks the object it is given (0x1D6CD0); false when there is none.
// unit: twin of 0x00080430 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001D3450
{
public:
    bool sub_001D6CD0();
};

namespace Script {

bool __cdecl TODObject_IsRaining(Class_001D3450* object)
{
    if (object) {
        return object->sub_001D6CD0();
    }
    return false;
}

}
