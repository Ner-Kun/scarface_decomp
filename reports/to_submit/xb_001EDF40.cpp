// verify: python portal/verify.py reports/to_submit/xb_001EDF40.cpp --va 0x001EDF40 --bin xb --match 'sub_001EDF40'
// bin: xb
// va: 0x001EDF40
// what: Registers 2 script fields (0x73780): speed, objectName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001EBC10[];
extern "C" char sub_001EBC20[];
extern "C" char sub_001EBD30[];
extern "C" char sub_001EBD40[];
extern "C" char sub_001EBD60[];
extern "C" char sub_001EC260[];
extern "C" char sub_001EC560[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043E000[];
extern "C" char DAT_0043E010[];
extern "C" char DAT_0043E024[];
extern "C" char DAT_0043E034[];
extern "C" char DAT_0043E044[];
extern "C" char DAT_0043E054[];
extern "C" char DAT_0043E068[];
extern "C" char DAT_0043E078[];
extern "C" char DAT_0043E084[];
extern "C" char DAT_0043E094[];
extern "C" char DAT_0043E09C[];
extern "C" char DAT_0043E0AC[];
extern "C" char DAT_0043E0B4[];
extern "C" char DAT_0043E0C4[];
extern "C" char DAT_0043E0D0[];
extern "C" char DAT_0043E0DC[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216C70(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_001368B0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_001EDE40(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002168F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_001EDEC0(int, int, int, int, int, int, int);

void __cdecl sub_001EDF40()
{
    sub_00073780((int)DAT_0043E0DC, 6, 0, 0, 0x20, 0, 0, 0, 0);   // "speed"
    sub_00073780((int)DAT_0043E0D0, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "objectName"
    sub_00216C70((int)DAT_0043E0B4, (int)DAT_0043E0C4, (int)DAT_0039D520, (int)sub_001EBC10, 2, 2, (int)DAT_0039D520);
    sub_001368B0((int)DAT_0043E09C, (int)DAT_0043E0AC, (int)DAT_0039D520, (int)sub_001EBD60, 3, 3, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0043E084, (int)DAT_0043E094, (int)DAT_0039D520, (int)sub_001EBD40, 2, 2, (int)DAT_0039D520);
    sub_001EDE40((int)DAT_0043E068, (int)DAT_0043E078, (int)DAT_0039D520, (int)sub_001EC260, 4, 5, (int)DAT_0039D520);
    sub_002168F0((int)DAT_0043E044, (int)DAT_0043E054, (int)DAT_0039D520, (int)sub_001EBC20, 3, 3, (int)DAT_0039D520);
    sub_001EDEC0((int)DAT_0043E024, (int)DAT_0043E034, (int)DAT_0039D520, (int)sub_001EC560, 5, 5, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0043E000, (int)DAT_0043E010, (int)DAT_0039D520, (int)sub_001EBD30, 2, 2, (int)DAT_0039D520);
}
