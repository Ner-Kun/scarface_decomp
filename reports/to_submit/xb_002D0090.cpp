// verify: python portal/verify.py reports/to_submit/xb_002D0090.cpp --va 0x002D0090 --bin xb --match 'sub_002D0090'
// bin: xb
// va: 0x002D0090
// what: Stores what 0xEFDA0 of the object at +0x20 of its first argument answers through its second, and returns true.
// unit: twin of 0x00012420 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000EFDA0
{
public:
    int sub_000EFDA0();
};

struct Holder_002D0090
{
    char m_pad00[0x20];
    Class_000EFDA0* m_Field20;   // +0x20
};

bool __cdecl sub_002D0090(Holder_002D0090* holder, int* out)
{
    *out = holder->m_Field20->sub_000EFDA0();
    return true;
}
