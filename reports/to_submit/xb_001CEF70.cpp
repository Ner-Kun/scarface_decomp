// verify: python portal/verify.py reports/to_submit/xb_001CEF70.cpp --va 0x001CEF70 --bin xb --match 'sub_001CEF70'
// bin: xb
// va: 0x001CEF70
// what: Registers 5 script fields (0x73780): StatePropId, PoiID, AttachOffset, PoiLocation, DefaultStateName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043A250[];
extern "C" char DAT_0043A264[];
extern "C" char DAT_0043A270[];
extern "C" char DAT_0043A280[];
extern "C" char DAT_0043A288[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001CEF70()
{
    sub_00073780((int)DAT_0043A288, 2, 0, 0, 0xa8, 0, 0, 0, 0);   // "StatePropId"
    sub_00073780((int)DAT_0043A280, 2, 0, 0, 0xb0, 0, 0, 0, 0);   // "PoiID"
    sub_00073780((int)DAT_0043A270, 0x13, 0, 0, 0xb8, 0, 0, 0, 0);   // "AttachOffset"
    sub_00073780((int)DAT_0043A264, 0x13, 0, 0, 0xc4, 0, 0, 0, 0);   // "PoiLocation"
    sub_00073780((int)DAT_0043A250, 8, 0, 0, 0xd0, 0, 0, 0, 0);   // "DefaultStateName"
}
