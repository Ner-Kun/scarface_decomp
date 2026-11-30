// verify: python portal/verify.py reports/to_submit/xb_000B2050.cpp --va 0x000B2050 --bin xb --match 'vfunc_00@PlaneCollisionCalculator@'
// bin: xb
// va: 0x000B2050
// what: Returns what slot 3 of the object at +0x04 answers; false when there is none.
// unit: twin of 0x00186840 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_000B2050
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual bool vfunc_03();     // +0x0C
};

class PlaneCollisionCalculator
{
public:
    virtual bool vfunc_00(int a1, int a2);
    Object_000B2050* m_Field04;  // +0x04
};

bool PlaneCollisionCalculator::vfunc_00(int a1, int a2)
{
    if (!m_Field04) {
        return false;
    }
    return m_Field04->vfunc_03();
}
