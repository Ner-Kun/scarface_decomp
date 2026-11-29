// bin: xb
// va: 0x00088110
// what: Calls slot 16 of the object the global 0x481170 points to and returns its answer; 0 when there is none.
// unit: twin of 0x000B8390 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00088110
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual int vfunc_16();      // +0x40
};

extern "C" Class_00088110* DAT_00481170;

int __cdecl sub_00088110()
{
    int result = 0;
    Class_00088110* p = DAT_00481170;
    if (p) {
        result = p->vfunc_16();
    }
    return result;
}
