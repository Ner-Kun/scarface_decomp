// verify: python portal/verify.py reports/to_submit/xb_002E3880.cpp --va 0x002E3880 --bin xb --match 'sub_002E3880'
// bin: xb
// va: 0x002E3880
// what: Releases the object the global 0x4C053C points to (slot 0 with 1), if there is one, then clears the global.
// unit: twin of 0x00082790 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_002E3880
{
public:
    virtual void vfunc_00(int a1);
};

extern "C" Class_002E3880* DAT_004C053C;

void __cdecl sub_002E3880()
{
    Class_002E3880* p = DAT_004C053C;
    if (p) {
        p->vfunc_00(1);
    }
    DAT_004C053C = 0;
}
