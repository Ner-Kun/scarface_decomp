// verify: python portal/verify.py reports/to_submit/xb_00047F60.cpp --va 0x00047F60 --bin xb --match 'sub_00047F60'
// bin: xb
// va: 0x00047F60
// what: Goes on to 0x4EB50 of the object at +0x1C of the object the global 0x475768 points to.
// unit: twin of 0x00027600 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_0004EB50
{
public:
    void sub_0004EB50();
};

struct Holder_00047F60
{
    char m_pad00[0x1C];
    Class_0004EB50* m_Field1C;   // +0x1C
};

extern "C" Holder_00047F60* DAT_00475768;

void __cdecl sub_00047F60()
{
    DAT_00475768->m_Field1C->sub_0004EB50();
}
