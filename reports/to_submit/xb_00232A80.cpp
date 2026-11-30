// verify: python portal/verify.py reports/to_submit/xb_00232A80.cpp --va 0x00232A80 --bin xb --match 'sub_00232A80'
// bin: xb
// va: 0x00232A80
// what: Gets an object from 0x1A5040 and, if there is one, hands the value at +0x08 of its argument to that object's 0x1A53F0.
// unit: twin of 0x0022C1E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_001A53F0
{
public:
    void sub_001A53F0(int value);
};

extern "C" Class_001A53F0* __cdecl sub_001A5040();

struct Holder_00232A80
{
    char m_pad00[0x08];
    int m_Field08;               // +0x08
};

void __cdecl sub_00232A80(Holder_00232A80* holder)
{
    Class_001A53F0* target = sub_001A5040();
    if (target) {
        target->sub_001A53F0(holder->m_Field08);
    }
}
