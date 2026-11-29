// bin: xb
// va: 0x0028D030
// what: Calls slot 3 of the object the global 0x4BC294 points to, with 0.
// unit: twin of 0x00024A40 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0028D030
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1);   // +0x0C
};

extern "C" Class_0028D030* DAT_004BC294;

int __cdecl sub_0028D030()
{
    return DAT_004BC294->vfunc_03(0);
}
