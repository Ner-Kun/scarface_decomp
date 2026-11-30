// verify: python portal/verify.py reports/to_submit/xb_00216CF0.cpp --va 0x00216CF0 --bin xb --match 'sub_00216CF0'
// bin: xb
// va: 0x00216CF0
// what: Registers 4 script fields (0x73780): aiBehavior, aiTaskList, aiCurrentTask, target.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0002E090[];
extern "C" char sub_0002E0A0[];
extern "C" char sub_0014FF20[];
extern "C" char sub_001788F0[];
extern "C" char sub_00178900[];
extern "C" char sub_00215CD0[];
extern "C" char sub_00215EE0[];
extern "C" char sub_00215F70[];
extern "C" char sub_00217630[];
extern "C" char sub_00217670[];
extern "C" char sub_00217690[];
extern "C" char sub_002176C0[];
extern "C" char sub_00218C70[];
extern "C" char sub_00218F70[];
extern "C" char sub_00218FF0[];
extern "C" char sub_00219340[];
extern "C" char sub_002193C0[];
extern "C" char sub_00219550[];
extern "C" char sub_002A9290[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0044C8F0[];
extern "C" char DAT_0044C900[];
extern "C" char DAT_0044C90C[];
extern "C" char DAT_0044C91C[];
extern "C" char DAT_0044C930[];
extern "C" char DAT_0044C940[];
extern "C" char DAT_0044C954[];
extern "C" char DAT_0044C964[];
extern "C" char DAT_0044C970[];
extern "C" char DAT_0044C980[];
extern "C" char DAT_0044C98C[];
extern "C" char DAT_0044C99C[];
extern "C" char DAT_0044C9A8[];
extern "C" char DAT_0044C9B8[];
extern "C" char DAT_0044C9CC[];
extern "C" char DAT_0044C9DC[];
extern "C" char DAT_0044C9F0[];
extern "C" char DAT_0044CA00[];
extern "C" char DAT_0044CA10[];
extern "C" char DAT_0044CA20[];
extern "C" char DAT_0044CA2C[];
extern "C" char DAT_0044CA3C[];
extern "C" char DAT_0044CA54[];
extern "C" char DAT_0044CA64[];
extern "C" char DAT_0044CA78[];
extern "C" char DAT_0044CA88[];
extern "C" char DAT_0044CA98[];
extern "C" char DAT_0044CAA8[];
extern "C" char DAT_0044CAB4[];
extern "C" char DAT_0044CAC4[];
extern "C" char DAT_0044CAD0[];
extern "C" char DAT_0044CAE0[];
extern "C" char DAT_0044CAF8[];
extern "C" char DAT_0044CB08[];
extern "C" char DAT_0044CB10[];
extern "C" char DAT_0044CB18[];
extern "C" char DAT_0044CB28[];
extern "C" char DAT_0044CB34[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002168F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216970(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216A70(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0011BCB0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216AF0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216B70(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216BF0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216C70(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);

void __cdecl sub_00216CF0()
{
    sub_00073780((int)DAT_0044CB34, 2, 0, 0, 0xd0, 0, (int)sub_00215F70, 0, 0);   // "aiBehavior"
    sub_00073780((int)DAT_0044CB28, 2, 0, 0, 0xd4, 0, 0, 0, 0);   // "aiTaskList"
    sub_00073780((int)DAT_0044CB18, 2, 0, 0, 0xd8, 0, (int)sub_002A9290, 0, 0);   // "aiCurrentTask"
    sub_00073780((int)DAT_0044CB10, 2, 0, 0, 0xdc, 0, 0, 0, 0);   // "target"
    sub_002168F0((int)DAT_0044CAF8, (int)DAT_0044CB08, (int)DAT_0039D520, (int)sub_00218FF0, 3, 3, (int)DAT_0039D520);
    sub_00216970((int)DAT_0044CAD0, (int)DAT_0044CAE0, (int)DAT_0039D520, (int)sub_00218F70, 3, 3, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0044CAB4, (int)DAT_0044CAC4, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0044CA98, (int)DAT_0044CAA8, (int)DAT_0039D520, (int)sub_0002E0A0, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0044CA78, (int)DAT_0044CA88, (int)DAT_0039D520, (int)sub_00215CD0, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0044CA54, (int)DAT_0044CA64, (int)DAT_0039D520, (int)sub_001788F0, 2, 2, (int)DAT_0039D520);
    sub_00216A70((int)DAT_0044CA2C, (int)DAT_0044CA3C, (int)DAT_0039D520, (int)sub_00178900, 3, 3, (int)DAT_0039D520);
    sub_0011BCB0((int)DAT_0044CA10, (int)DAT_0044CA20, (int)DAT_0039D520, (int)sub_00219340, 3, 3, (int)DAT_0039D520);
    sub_0011BCB0((int)DAT_0044C9F0, (int)DAT_0044CA00, (int)DAT_0039D520, (int)sub_00217630, 3, 3, (int)DAT_0039D520);
    sub_00216AF0((int)DAT_0044C9CC, (int)DAT_0044C9DC, (int)DAT_0039D520, (int)sub_002193C0, 6, 6, (int)DAT_0039D520);
    sub_00216B70((int)DAT_0044C9A8, (int)DAT_0044C9B8, (int)DAT_0039D520, (int)sub_00219550, 7, 7, (int)DAT_0039D520);
    sub_00216BF0((int)DAT_0044C98C, (int)DAT_0044C99C, (int)DAT_0039D520, (int)sub_0014FF20, 2, 2, (int)DAT_0039D520);
    sub_00216C70((int)DAT_0044C970, (int)DAT_0044C980, (int)DAT_0039D520, (int)sub_00215EE0, 2, 2, (int)DAT_0039D520);
    sub_0011BCB0((int)DAT_0044C954, (int)DAT_0044C964, (int)DAT_0039D520, (int)sub_00217670, 3, 3, (int)DAT_0039D520);
    sub_00179320((int)DAT_0044C930, (int)DAT_0044C940, (int)DAT_0039D520, (int)sub_00217690, 3, 3, (int)DAT_0039D520);
    sub_00179320((int)DAT_0044C90C, (int)DAT_0044C91C, (int)DAT_0039D520, (int)sub_002176C0, 3, 3, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0044C8F0, (int)DAT_0044C900, (int)DAT_0039D520, (int)sub_00218C70, 2, 2, (int)DAT_0039D520);
}
