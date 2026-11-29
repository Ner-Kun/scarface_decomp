// verify: python portal/verify.py reports/to_submit/xb_002D8480.cpp --va 0x002D8480 --bin xb --match 'sub_002D8480'
// bin: xb
// va: 0x002D8480
// what: A deleting destructor: destroys the object (0x2D8210), frees its memory when asked (flag bit 0), and returns it.
// unit: twin of 0x00079FD0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


extern "C" char DAT_00463C70[];
extern "C" void __cdecl sub_002D8210(void);
extern "C" void __cdecl sub_002CF980(int, int);

class Class_002D8480
{
public:
    virtual Class_002D8480* sub_002D8480(int a1);
};

Class_002D8480* Class_002D8480::sub_002D8480(int a1)
{
    sub_002D8210();
    if (a1 & 1) {
        sub_002CF980((int)DAT_00463C70, (int)this);
    }
    return this;
}