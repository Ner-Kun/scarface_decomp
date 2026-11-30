// verify: python portal/verify.py reports/to_submit/xb_00064190.cpp --va 0x00064190 --bin xb --match 'sub_00064190'
// bin: xb
// va: 0x00064190
// what: Asks 0x63620 with 1 and, when it says yes, calls 0x63690 with 1.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00063620(int a1);
extern "C" void __cdecl sub_00063690(int a1);

void __cdecl sub_00064190()
{
    if (sub_00063620(1)) {
        sub_00063690(1);
    }
}
