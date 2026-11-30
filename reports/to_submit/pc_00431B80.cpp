// verify: python portal/verify.py reports/to_submit/pc_00431B80.cpp --va 0x00431B80 --bin pc --match 'sub_00431B80'
// bin: pc
// va: 0x00431B80
// unit: byte twin of xb 0x000ECB70 (sub_000ECB70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00431B80 (0x000ECB70, 3647 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    void sub_00431250(int, int, int, int);
};

class Class_00431B80
{
public:
    void sub_00431B80();
    char m_pad00[0xC];
    Field0C m_Field0C; // +0x0C
    char m_pad0D[0x7];
    Field0C m_Field14; // +0x14
    char m_pad15[0x7];
    Field0C m_Field1C; // +0x1C
    char m_pad1D[0x7];
    Field0C m_Field24; // +0x24
    char m_pad25[0x7];
    Field0C m_Field2C; // +0x2C
    char m_pad2D[0x7];
    Field0C m_Field34; // +0x34
    char m_pad35[0x7];
    Field0C m_Field3C; // +0x3C
    char m_pad3D[0x7];
    Field0C m_Field44; // +0x44
    char m_pad45[0x7];
    Field0C m_Field4C; // +0x4C
    char m_pad4D[0x7];
    Field0C m_Field54; // +0x54
    char m_pad55[0x7];
    Field0C m_Field5C; // +0x5C
    char m_pad5D[0x7];
    Field0C m_Field64; // +0x64
    char m_pad65[0x7];
    Field0C m_Field6C; // +0x6C
    char m_pad6D[0x7];
    Field0C m_Field74; // +0x74
    char m_pad75[0x7];
    Field0C m_Field7C; // +0x7C
    char m_pad7D[0x7];
    Field0C m_Field84; // +0x84
    char m_pad85[0x7];
    Field0C m_Field8C; // +0x8C
    char m_pad8D[0x7];
    Field0C m_Field94; // +0x94
    char m_pad95[0x7];
    Field0C m_Field9C; // +0x9C
    char m_pad9D[0x7];
    Field0C m_FieldA4; // +0xA4
    char m_padA5[0x7];
    Field0C m_FieldAC; // +0xAC
    char m_padAD[0x7];
    Field0C m_FieldB4; // +0xB4
    char m_padB5[0x7];
    Field0C m_FieldBC; // +0xBC
    char m_padBD[0x7];
    Field0C m_FieldC4; // +0xC4
    char m_padC5[0x7];
    Field0C m_FieldCC; // +0xCC
    char m_padCD[0x7];
    Field0C m_FieldD4; // +0xD4
    char m_padD5[0x7];
    Field0C m_FieldDC; // +0xDC
    char m_padDD[0x7];
    Field0C m_FieldE4; // +0xE4
    char m_padE5[0x7];
    Field0C m_FieldEC; // +0xEC
    char m_padED[0x7];
    Field0C m_FieldF4; // +0xF4
    char m_padF5[0x7];
    Field0C m_FieldFC; // +0xFC
    char m_padFD[0x7];
    Field0C m_Field104; // +0x104
    char m_pad105[0x7];
    Field0C m_Field10C; // +0x10C
    char m_pad10D[0x7];
    Field0C m_Field114; // +0x114
    char m_pad115[0x7];
    Field0C m_Field11C; // +0x11C
    char m_pad11D[0x7];
    Field0C m_Field124; // +0x124
    char m_pad125[0x7];
    Field0C m_Field12C; // +0x12C
    char m_pad12D[0x7];
    Field0C m_Field134; // +0x134
    char m_pad135[0x7];
    Field0C m_Field13C; // +0x13C
    char m_pad13D[0x7];
    Field0C m_Field144; // +0x144
    char m_pad145[0x7];
    Field0C m_Field14C; // +0x14C
    char m_pad14D[0x7];
    Field0C m_Field154; // +0x154
    char m_pad155[0x7];
    Field0C m_Field15C; // +0x15C
    char m_pad15D[0x7];
    Field0C m_Field164; // +0x164
    char m_pad165[0x7];
    Field0C m_Field16C; // +0x16C
    char m_pad16D[0x7];
    Field0C m_Field174; // +0x174
    char m_pad175[0x7];
    Field0C m_Field17C; // +0x17C
    char m_pad17D[0x7];
    Field0C m_Field184; // +0x184
    char m_pad185[0x7];
    Field0C m_Field18C; // +0x18C
    char m_pad18D[0x7];
    Field0C m_Field194; // +0x194
    char m_pad195[0x7];
    Field0C m_Field19C; // +0x19C
    char m_pad19D[0x7];
    Field0C m_Field1A4; // +0x1A4
    char m_pad1A5[0x7];
    Field0C m_Field1AC; // +0x1AC
    char m_pad1AD[0x7];
    Field0C m_Field1B4; // +0x1B4
    char m_pad1B5[0x7];
    Field0C m_Field1BC; // +0x1BC
    char m_pad1BD[0x7];
    Field0C m_Field1C4; // +0x1C4
    char m_pad1C5[0x7];
    Field0C m_Field1CC; // +0x1CC
    char m_pad1CD[0x7];
    Field0C m_Field1D4; // +0x1D4
    char m_pad1D5[0x7];
    Field0C m_Field1DC; // +0x1DC
    char m_pad1DD[0x7];
    Field0C m_Field1E4; // +0x1E4
    char m_pad1E5[0x7];
    Field0C m_Field1EC; // +0x1EC
    char m_pad1ED[0x7];
    Field0C m_Field1F4; // +0x1F4
    char m_pad1F5[0x7];
    Field0C m_Field1FC; // +0x1FC
    char m_pad1FD[0x7];
    Field0C m_Field204; // +0x204
    char m_pad205[0x7];
    Field0C m_Field20C; // +0x20C
    char m_pad20D[0x7];
    Field0C m_Field214; // +0x214
    char m_pad215[0x7];
    Field0C m_Field21C; // +0x21C
    char m_pad21D[0x7];
    Field0C m_Field224; // +0x224
    char m_pad225[0x7];
    Field0C m_Field22C; // +0x22C
    char m_pad22D[0x7];
    Field0C m_Field234; // +0x234
    char m_pad235[0x7];
    Field0C m_Field23C; // +0x23C
    char m_pad23D[0x7];
    Field0C m_Field244; // +0x244
    char m_pad245[0x7];
    Field0C m_Field24C; // +0x24C
    char m_pad24D[0x7];
    Field0C m_Field254; // +0x254
    char m_pad255[0x7];
    Field0C m_Field25C; // +0x25C
    char m_pad25D[0x7];
    Field0C m_Field264; // +0x264
    char m_pad265[0x7];
    Field0C m_Field26C; // +0x26C
    char m_pad26D[0x7];
    Field0C m_Field274; // +0x274
    char m_pad275[0x7];
    Field0C m_Field27C; // +0x27C
    char m_pad27D[0x7];
    Field0C m_Field284; // +0x284
    char m_pad285[0x7];
    Field0C m_Field28C; // +0x28C
    char m_pad28D[0x7];
    Field0C m_Field294; // +0x294
    char m_pad295[0x7];
    Field0C m_Field29C; // +0x29C
    char m_pad29D[0x7];
    Field0C m_Field2A4; // +0x2A4
    char m_pad2A5[0x7];
    Field0C m_Field2AC; // +0x2AC
    char m_pad2AD[0x7];
    Field0C m_Field2B4; // +0x2B4
    char m_pad2B5[0x7];
    Field0C m_Field2BC; // +0x2BC
    char m_pad2BD[0x7];
    Field0C m_Field2C4; // +0x2C4
    char m_pad2C5[0x7];
    Field0C m_Field2CC; // +0x2CC
    char m_pad2CD[0x7];
    Field0C m_Field2D4; // +0x2D4
    char m_pad2D5[0x7];
    Field0C m_Field2DC; // +0x2DC
    char m_pad2DD[0x7];
    Field0C m_Field2E4; // +0x2E4
    char m_pad2E5[0x7];
    Field0C m_Field2EC; // +0x2EC
    char m_pad2ED[0x7];
    Field0C m_Field2F4; // +0x2F4
    char m_pad2F5[0x7];
    Field0C m_Field2FC; // +0x2FC
    char m_pad2FD[0x7];
    Field0C m_Field304; // +0x304
    char m_pad305[0x7];
    Field0C m_Field30C; // +0x30C
    char m_pad30D[0x7];
    Field0C m_Field314; // +0x314
    char m_pad315[0x7];
    Field0C m_Field31C; // +0x31C
    char m_pad31D[0x7];
    Field0C m_Field324; // +0x324
    char m_pad325[0x7];
    Field0C m_Field32C; // +0x32C
    char m_pad32D[0x7];
    Field0C m_Field334; // +0x334
    char m_pad335[0x7];
    Field0C m_Field33C; // +0x33C
    char m_pad33D[0x7];
    Field0C m_Field344; // +0x344
    char m_pad345[0x7];
    Field0C m_Field34C; // +0x34C
    char m_pad34D[0x7];
    Field0C m_Field354; // +0x354
    char m_pad355[0x7];
    Field0C m_Field35C; // +0x35C
    char m_pad35D[0x7];
    Field0C m_Field364; // +0x364
    char m_pad365[0x7];
    Field0C m_Field36C; // +0x36C
    char m_pad36D[0x7];
    Field0C m_Field374; // +0x374
    char m_pad375[0x7];
    Field0C m_Field37C; // +0x37C
    char m_pad37D[0x7];
    Field0C m_Field384; // +0x384
    char m_pad385[0x7];
    Field0C m_Field38C; // +0x38C
    char m_pad38D[0x7];
    Field0C m_Field394; // +0x394
    char m_pad395[0x7];
    Field0C m_Field39C; // +0x39C
    char m_pad39D[0x7];
    Field0C m_Field3A4; // +0x3A4
    char m_pad3A5[0x7];
    Field0C m_Field3AC; // +0x3AC
    char m_pad3AD[0x7];
    Field0C m_Field3B4; // +0x3B4
    char m_pad3B5[0x7];
    Field0C m_Field3BC; // +0x3BC
    char m_pad3BD[0x7];
    Field0C m_Field3C4; // +0x3C4
    char m_pad3C5[0x7];
    Field0C m_Field3CC; // +0x3CC
    char m_pad3CD[0x7];
    Field0C m_Field3D4; // +0x3D4
    char m_pad3D5[0x7];
    Field0C m_Field3DC; // +0x3DC
    char m_pad3DD[0x7];
    Field0C m_Field3E4; // +0x3E4
    char m_pad3E5[0x7];
    Field0C m_Field3EC; // +0x3EC
    char m_pad3ED[0x7];
    Field0C m_Field3F4; // +0x3F4
    char m_pad3F5[0x7];
    Field0C m_Field3FC; // +0x3FC
    char m_pad3FD[0x7];
    Field0C m_Field404; // +0x404
    char m_pad405[0x7];
    Field0C m_Field40C; // +0x40C
    char m_pad40D[0x7];
    Field0C m_Field414; // +0x414
    char m_pad415[0x7];
    Field0C m_Field41C; // +0x41C
    char m_pad41D[0x7];
    Field0C m_Field424; // +0x424
    char m_pad425[0x7];
    Field0C m_Field42C; // +0x42C
    char m_pad42D[0x7];
    Field0C m_Field434; // +0x434
    char m_pad435[0x7];
    Field0C m_Field43C; // +0x43C
    char m_pad43D[0x7];
    Field0C m_Field444; // +0x444
    char m_pad445[0x7];
    Field0C m_Field44C; // +0x44C
    char m_pad44D[0x7];
    Field0C m_Field454; // +0x454
    char m_pad455[0x7];
    Field0C m_Field45C; // +0x45C
    char m_pad45D[0x7];
    Field0C m_Field464; // +0x464
    char m_pad465[0x7];
    Field0C m_Field46C; // +0x46C
    char m_pad46D[0x7];
    Field0C m_Field474; // +0x474
    char m_pad475[0x7];
    Field0C m_Field47C; // +0x47C
    char m_pad47D[0x7];
    Field0C m_Field484; // +0x484
    char m_pad485[0x7];
    Field0C m_Field48C; // +0x48C
    char m_pad48D[0x7];
    Field0C m_Field494; // +0x494
    char m_pad495[0x7];
    Field0C m_Field49C; // +0x49C
    char m_pad49D[0x7];
    Field0C m_Field4A4; // +0x4A4
    char m_pad4A5[0x7];
    Field0C m_Field4AC; // +0x4AC
    char m_pad4AD[0x7];
    Field0C m_Field4B4; // +0x4B4
    char m_pad4B5[0x7];
    Field0C m_Field4BC; // +0x4BC
    char m_pad4BD[0x7];
    Field0C m_Field4C4; // +0x4C4
    char m_pad4C5[0x7];
    Field0C m_Field4CC; // +0x4CC
    char m_pad4CD[0x7];
    Field0C m_Field4D4; // +0x4D4
    char m_pad4D5[0x7];
    Field0C m_Field4DC; // +0x4DC
    char m_pad4DD[0x7];
    Field0C m_Field4E4; // +0x4E4
    char m_pad4E5[0x7];
    Field0C m_Field4EC; // +0x4EC
    char m_pad4ED[0x7];
    Field0C m_Field4F4; // +0x4F4
    char m_pad4F5[0x7];
    Field0C m_Field4FC; // +0x4FC
    char m_pad4FD[0x7];
    Field0C m_Field504; // +0x504
    char m_pad505[0x7];
    Field0C m_Field50C; // +0x50C
    char m_pad50D[0x7];
    Field0C m_Field514; // +0x514
    char m_pad515[0x7];
    Field0C m_Field51C; // +0x51C
    char m_pad51D[0x7];
    Field0C m_Field524; // +0x524
    char m_pad525[0x7];
    Field0C m_Field52C; // +0x52C
    char m_pad52D[0x7];
    Field0C m_Field534; // +0x534
    char m_pad535[0x7];
    Field0C m_Field53C; // +0x53C
    char m_pad53D[0x7];
    Field0C m_Field544; // +0x544
    char m_pad545[0x7];
    Field0C m_Field54C; // +0x54C
    char m_pad54D[0x7];
    Field0C m_Field554; // +0x554
    char m_pad555[0x7];
    Field0C m_Field55C; // +0x55C
    char m_pad55D[0x7];
    Field0C m_Field564; // +0x564
    char m_pad565[0x7];
    Field0C m_Field56C; // +0x56C
    char m_pad56D[0x7];
    Field0C m_Field574; // +0x574
    char m_pad575[0x7];
    Field0C m_Field57C; // +0x57C
    char m_pad57D[0x7];
    Field0C m_Field584; // +0x584
    char m_pad585[0x7];
    Field0C m_Field58C; // +0x58C
    char m_pad58D[0x7];
    Field0C m_Field594; // +0x594
    char m_pad595[0x7];
    Field0C m_Field59C; // +0x59C
    char m_pad59D[0x7];
    Field0C m_Field5A4; // +0x5A4
    char m_pad5A5[0x7];
    Field0C m_Field5AC; // +0x5AC
    char m_pad5AD[0x7];
    Field0C m_Field5B4; // +0x5B4
    char m_pad5B5[0x7];
    Field0C m_Field5BC; // +0x5BC
    char m_pad5BD[0x7];
    Field0C m_Field5C4; // +0x5C4
    char m_pad5C5[0x7];
    Field0C m_Field5CC; // +0x5CC
    char m_pad5CD[0x7];
    Field0C m_Field5D4; // +0x5D4
    char m_pad5D5[0x7];
    Field0C m_Field5DC; // +0x5DC
    char m_pad5DD[0x7];
    Field0C m_Field5E4; // +0x5E4
    char m_pad5E5[0x7];
    Field0C m_Field5EC; // +0x5EC
    char m_pad5ED[0x7];
    Field0C m_Field5F4; // +0x5F4
    char m_pad5F5[0x7];
    Field0C m_Field5FC; // +0x5FC
    char m_pad5FD[0x7];
    Field0C m_Field604; // +0x604
};

void Class_00431B80::sub_00431B80()
{
    m_Field0C.sub_00431250(0, 0, 1, 0);
    m_Field14.sub_00431250(0, 0, 1, 0);
    m_Field1C.sub_00431250(0, 0, 1, 0);
    m_Field24.sub_00431250(0, 0, 1, 0);
    m_Field2C.sub_00431250(0, 0, 1, 0);
    m_Field34.sub_00431250(0, 0, 1, 0);
    m_Field3C.sub_00431250(0, 0, 1, 0);
    m_Field44.sub_00431250(0, 0, 1, 0);
    m_Field4C.sub_00431250(0, 0, 1, 0);
    m_Field54.sub_00431250(0, 0, 1, 0);
    m_Field5C.sub_00431250(0, 0, 1, 0);
    m_Field64.sub_00431250(0, 0, 1, 0);
    m_Field6C.sub_00431250(0, 0, 1, 0);
    m_Field74.sub_00431250(0, 0, 1, 0);
    m_Field7C.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_Field84.sub_00431250(0, 0, 1, 0);
    m_Field8C.sub_00431250(0, 0, 1, 0);
    m_Field94.sub_00431250(0, 0, 1, 0);
    m_Field9C.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_FieldA4.sub_00431250(0, 0, 1, 0);
    m_FieldAC.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_FieldB4.sub_00431250(0, 0, 1, 0);
    m_FieldBC.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_FieldC4.sub_00431250(0, -1, 1, 0);
    m_FieldCC.sub_00431250(0, 0, 1, 0);
    m_FieldD4.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_FieldDC.sub_00431250(0, -1, 1, 0);
    m_FieldE4.sub_00431250(0, 0, 1, 0);
    m_FieldEC.sub_00431250(0, 0, 1, 0);
    m_FieldF4.sub_00431250(0, 2000, 1, 0);
    m_FieldFC.sub_00431250(0, 100, 1, 0);
    m_Field104.sub_00431250(1, 0, 1, 0);
    m_Field10C.sub_00431250(1, 10000, 1, 0);
    m_Field114.sub_00431250(1, 0, 1, 0);
    m_Field11C.sub_00431250(1, 10000, 1, 0);
    m_Field124.sub_00431250(0, 0, 1, 0);
    m_Field12C.sub_00431250(0, 1500, 1, 0);
    m_Field134.sub_00431250(0, 1500, 1, 0);
    m_Field13C.sub_00431250(1, 100, 1, 0);
    m_Field144.sub_00431250(1, 100, 1, 0);
    m_Field14C.sub_00431250(1, 1, 1, 0);
    m_Field154.sub_00431250(1, 2, 1, 0);
    m_Field15C.sub_00431250(1, 5, 1, 0);
    m_Field164.sub_00431250(1, 55, 1, 0);
    m_Field16C.sub_00431250(0, 0, 1, 0);
    m_Field174.sub_00431250(0, 0, 1, 0);
    m_Field17C.sub_00431250(0, 0, 1, 0);
    m_Field184.sub_00431250(0, 0, 1, 0);
    m_Field18C.sub_00431250(0, 0, 1, 0);
    m_Field194.sub_00431250(0, 0, 1, 0);
    m_Field19C.sub_00431250(0, 0, 1, 0);
    m_Field1A4.sub_00431250(0, 0, 1, 0);
    m_Field1AC.sub_00431250(0, 0, 1, 0);
    m_Field1B4.sub_00431250(0, 0, 1, 0);
    m_Field1BC.sub_00431250(0, 0, 1, 0);
    m_Field1C4.sub_00431250(0, 0, 1, 0);
    m_Field1CC.sub_00431250(0, 0, 1, 0);
    m_Field1D4.sub_00431250(0, 0, 1, 0);
    m_Field1DC.sub_00431250(0, 0, 1, 0);
    m_Field1E4.sub_00431250(0, 0, 1, 0);
    m_Field1EC.sub_00431250(0, 0, 1, 0);
    m_Field1F4.sub_00431250(0, 0, 1, 0);
    m_Field1FC.sub_00431250(0, 0, 1, 0);
    m_Field204.sub_00431250(0, 0, 1, 0);
    m_Field20C.sub_00431250(0, 0, 1, 0);
    m_Field214.sub_00431250(0, 0, 1, 0);
    m_Field21C.sub_00431250(0, 0, 1, 0);
    m_Field224.sub_00431250(0, 0, 1, 0);
    m_Field22C.sub_00431250(0, 0, 1, 0);
    m_Field234.sub_00431250(0, 0, 1, 0);
    m_Field23C.sub_00431250(0, 0, 1, 0);
    m_Field244.sub_00431250(0, 0, 1, 0);
    m_Field24C.sub_00431250(1, 0, 1, 0);
    m_Field254.sub_00431250(1, 1000, 1, 0);
    m_Field25C.sub_00431250(1, 1, 1, 0);
    m_Field264.sub_00431250(1, 0, 1, 0);
    m_Field26C.sub_00431250(1, 1, 1, 0);
    m_Field274.sub_00431250(0, 0, 1, 0);
    m_Field27C.sub_00431250(0, 0, 1, 0);
    m_Field284.sub_00431250(0, 0, 1, 0);
    m_Field28C.sub_00431250(0, 0, 1, 0);
    m_Field294.sub_00431250(0, 0, 1, 0);
    m_Field29C.sub_00431250(0, 0, 1, 0);
    m_Field2A4.sub_00431250(0, 0, 9, 0);
    m_Field2AC.sub_00431250(0, 0, 9, 0);
    m_Field2B4.sub_00431250(0, 0, 1, 0);
    m_Field2BC.sub_00431250(0, 0, 3, 0);
    m_Field2C4.sub_00431250(0, 9, 1, 0);
    m_Field2CC.sub_00431250(0, 0x3B9AC9FF, 1, 0);
    m_Field2D4.sub_00431250(0, 0, 9, 0);
    m_Field2DC.sub_00431250(0, 100, 1, 0);
    m_Field2E4.sub_00431250(1, 0, 9, 0);
    m_Field2EC.sub_00431250(1, 0, 9, 0);
    m_Field2F4.sub_00431250(0, 0, 8, 0);
    m_Field2FC.sub_00431250(0, 0, 8, 0);
    m_Field304.sub_00431250(0, 0, 1, 0);
    m_Field30C.sub_00431250(0, 0, 1, 0);
    m_Field314.sub_00431250(0, 0, 1, 0);
    m_Field31C.sub_00431250(0, 0, 1, 0);
    m_Field324.sub_00431250(0, 0, 1, 0);
    m_Field32C.sub_00431250(0, 0, 1, 0);
    m_Field334.sub_00431250(0, 0, 1, 0);
    m_Field33C.sub_00431250(0, 0, 1, 0);
    m_Field344.sub_00431250(0, 0, 1, 0);
    m_Field34C.sub_00431250(0, 0, 1, 0);
    m_Field354.sub_00431250(0, 0, 1, 0);
    m_Field35C.sub_00431250(0, 0, 1, 0);
    m_Field364.sub_00431250(0, 0, 1, 0);
    m_Field36C.sub_00431250(0, 0, 1, 0);
    m_Field374.sub_00431250(0, 0, 1, 0);
    m_Field37C.sub_00431250(0, 0, 1, 0);
    m_Field384.sub_00431250(0, 0, 1, 0);
    m_Field38C.sub_00431250(0, 0, 1, 0);
    m_Field394.sub_00431250(0, 0, 1, 0);
    m_Field39C.sub_00431250(0, 0, 1, 0);
    m_Field3A4.sub_00431250(0, 0, 1, 0);
    m_Field3AC.sub_00431250(0, 0, 1, 0);
    m_Field3B4.sub_00431250(0, 0, 1, 0);
    m_Field3BC.sub_00431250(0, 0, 1, 0);
    m_Field3C4.sub_00431250(0, 0, 1, 0);
    m_Field3CC.sub_00431250(0, 0, 1, 0);
    m_Field3D4.sub_00431250(0, 0, 1, 0);
    m_Field3DC.sub_00431250(0, 0, 27, 0);
    m_Field3E4.sub_00431250(0, 0, 1, 0);
    m_Field3EC.sub_00431250(0, 0, 1, 0);
    m_Field3F4.sub_00431250(0, 0, 1, 0);
    m_Field3FC.sub_00431250(0, 0, 1, 0);
    m_Field404.sub_00431250(0, 0, 1, 0);
    m_Field40C.sub_00431250(1, 0, 1, 0);
    m_Field414.sub_00431250(1, 0, 1, 0);
    m_Field41C.sub_00431250(1, 0, 1, 0);
    m_Field424.sub_00431250(1, 0, 1, 0);
    m_Field42C.sub_00431250(1, 0, 1, 0);
    m_Field434.sub_00431250(1, 0, 1, 0);
    m_Field43C.sub_00431250(1, 0, 1, 0);
    m_Field444.sub_00431250(1, 0, 1, 0);
    m_Field44C.sub_00431250(0, 0, 1, 0);
    m_Field454.sub_00431250(1, 0, 1, 0);
    m_Field45C.sub_00431250(1, 0, 1, 0);
    m_Field464.sub_00431250(1, 0, 1, 0);
    m_Field46C.sub_00431250(1, 1, 1, 0);
    m_Field474.sub_00431250(1, 1, 1, 0);
    m_Field47C.sub_00431250(1, 1, 1, 0);
    m_Field484.sub_00431250(0, 0, 1, 0);
    m_Field48C.sub_00431250(0, 1000, 1, 0);
    m_Field494.sub_00431250(0, 0, 1, 0);
    m_Field49C.sub_00431250(0, 0, 1, 0);
    m_Field4A4.sub_00431250(0, 0, 1, 0);
    m_Field4AC.sub_00431250(0, 0, 1, 0);
    m_Field4B4.sub_00431250(0, 0, 1, 0);
    m_Field4BC.sub_00431250(0, 0, 1, 0);
    m_Field4C4.sub_00431250(0, 0, 1, 0);
    m_Field4CC.sub_00431250(0, 0, 1, 0);
    m_Field4D4.sub_00431250(0, 0, 1, 0);
    m_Field4DC.sub_00431250(0, 0, 1, 0);
    m_Field4E4.sub_00431250(0, 0, 1, 0);
    m_Field4EC.sub_00431250(0, 0, 1, 0);
    m_Field4F4.sub_00431250(0, 0, 1, 0);
    m_Field4FC.sub_00431250(0, 0, 1, 0);
    m_Field504.sub_00431250(0, 1, 1, 0);
    m_Field50C.sub_00431250(0, 0, 1, 0);
    m_Field514.sub_00431250(0, 0, 1, 0);
    m_Field51C.sub_00431250(0, 0, 1, 0);
    m_Field524.sub_00431250(0, -1, 1, 0);
    m_Field52C.sub_00431250(0, -1, 1, 0);
    m_Field534.sub_00431250(0, -1, 1, 0);
    m_Field53C.sub_00431250(0, -1, 1, 0);
    m_Field544.sub_00431250(0, -1, 1, 0);
    m_Field54C.sub_00431250(0, -1, 1, 0);
    m_Field554.sub_00431250(0, -1, 1, 0);
    m_Field55C.sub_00431250(0, -1, 1, 0);
    m_Field564.sub_00431250(0, -1, 1, 0);
    m_Field56C.sub_00431250(0, -1, 1, 0);
    m_Field574.sub_00431250(0, -1, 1, 0);
    m_Field57C.sub_00431250(0, -1, 1, 0);
    m_Field584.sub_00431250(0, -1, 1, 0);
    m_Field58C.sub_00431250(0, -1, 1, 0);
    m_Field594.sub_00431250(0, -1, 1, 0);
    m_Field59C.sub_00431250(0, -1, 1, 0);
    m_Field5A4.sub_00431250(0, -1, 1, 0);
    m_Field5AC.sub_00431250(0, -1, 1, 0);
    m_Field5B4.sub_00431250(0, -1, 1, 0);
    m_Field5BC.sub_00431250(0, -1, 1, 0);
    m_Field5C4.sub_00431250(0, -1, 1, 0);
    m_Field5CC.sub_00431250(0, -1, 1, 0);
    m_Field5D4.sub_00431250(0, -1, 1, 0);
    m_Field5DC.sub_00431250(0, -1, 1, 0);
    m_Field5E4.sub_00431250(0, -1, 1, 0);
    m_Field5EC.sub_00431250(0, -1, 1, 0);
    m_Field5F4.sub_00431250(0, -1, 1, 0);
    m_Field5FC.sub_00431250(0, -1, 1, 0);
    m_Field604.sub_00431250(0, -1, 1, 0);
}
