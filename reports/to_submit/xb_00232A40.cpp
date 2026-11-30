// verify: python portal/verify.py reports/to_submit/xb_00232A40.cpp --va 0x00232A40 --bin xb --match 'sub_00232A40'
// bin: xb
// va: 0x00232A40
// what: When the value at +0x08 of its argument is not 0, hands it to 0x702E0 with 0, 0, 0 and -1.
// unit: twin of 0x00180A70 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_000702E0(int a1, int a2, int a3, int a4, int a5);

struct Holder_00232A40
{
    char m_pad00[0x08];
    int m_Field08;               // +0x08
};

void __cdecl sub_00232A40(Holder_00232A40* holder)
{
    if (holder->m_Field08) {
        sub_000702E0(holder->m_Field08, 0, 0, 0, -1);
    }
}
