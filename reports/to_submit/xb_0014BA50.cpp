// verify: python portal/verify.py reports/to_submit/xb_0014BA50.cpp --va 0x0014BA50 --bin xb --match 'sub_0014BA50'
// bin: xb
// va: 0x0014BA50
// what: Registers 3 script fields (0x73780): type, extents, lightTemplate; 1 table set up once.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0014BA40[];
extern "C" char DAT_0042E438[];
extern "C" char DAT_0042E448[];
extern "C" char DAT_0042E450[];
extern "C" char DAT_0042E458[];
extern "C" int DAT_0048A184;
extern "C" int DAT_0048A188;
extern "C" int DAT_0048A18C;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_0014BA50()
{
    if (!(1 & DAT_0048A18C)) {
        DAT_0048A18C |= 1;
        DAT_0048A184 = 7;
        DAT_0048A188 = (int)DAT_0042E458;
    }
    sub_00073780((int)DAT_0042E450, 9, 0, 0, 0x80, (int)&DAT_0048A184, 0, 0, 0);   // "type"
    sub_00073780((int)DAT_0042E448, 0x13, 0, 0, 0x74, 0, (int)sub_0014BA40, 0, 0);   // "extents"
    sub_00073780((int)DAT_0042E438, 8, 0, 0, 0x10c, 0, 0, 0, 0);   // "lightTemplate"
}
