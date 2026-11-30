// verify: python portal/verify.py reports/to_submit/pc_00442090.cpp --va 0x00442090 --bin pc --match 'vfunc_32@GameObject@'
// bin: pc
// va: 0x00442090
// what: GameObject: copies the 4x4 matrix argument to +0x34 and sets roll (+0x30) to atan2 of its elements +0x04 and +0x14.
// how: twin
// unit: byte twin of xb 0x00029540 (xb_00029540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double atan2(double, double);
#pragma intrinsic(atan2)

struct Matrix
{
    float m[4][4];
};

class GameObject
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
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32(const Matrix& matrix);
    char m_pad04[0x2C];
    float m_roll;         // +0x30
    Matrix m_Field34;     // +0x34
};

void GameObject::vfunc_32(const Matrix& matrix)
{
    m_Field34 = matrix;
    m_roll = (float)atan2(matrix.m[0][1], matrix.m[1][1]);
}
