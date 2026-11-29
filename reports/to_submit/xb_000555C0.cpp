// verify: python portal/verify.py reports/to_submit/xb_000555C0.cpp --va 0x000555C0 --bin xb --match 'sub_000555C0@Class_000555C0'
// bin: xb
// va: 0x000555C0
// what: Hands the two fields at +0x84 and +0x88 to the object sub_00253080 returns (0x253920).
// unit: twin of 0x002DCAD0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00253080
{
public:
    void sub_00253920(int a1, int a2);
};

extern "C" Class_00253080* __cdecl sub_00253080(void);

class Class_000555C0
{
public:
    void sub_000555C0();
    char m_pad00[0x84];
    int m_Field84;               // +0x84
    int m_Field88;               // +0x88
};

void Class_000555C0::sub_000555C0()
{
    Class_00253080* target = sub_00253080();
    target->sub_00253920(m_Field84, m_Field88);
}
