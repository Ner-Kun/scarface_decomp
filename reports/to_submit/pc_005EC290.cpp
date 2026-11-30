// verify: python portal/verify.py reports/to_submit/pc_005EC290.cpp --va 0x005EC290 --bin pc --match 'TODObject_IsUpdating'
// bin: pc
// va: 0x005EC290
// what: Script command TODObject::IsUpdating: asks the object it is given (0x1D3940); false when there is none.
// how: twin
// unit: same source as xb 0x001D3460 (xb_001D3460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005EC290
{
public:
    bool sub_005EC920();
};

namespace Script {

bool __cdecl TODObject_IsUpdating(Class_005EC290* object)
{
    if (object) {
        return object->sub_005EC920();
    }
    return false;
}

}
