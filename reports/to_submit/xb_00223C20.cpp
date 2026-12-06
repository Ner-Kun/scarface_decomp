// bin: xb
// va: 0x00223C20
// tool: zillithegreat (gemini-3.8-flash)
// verify: python portal/verify.py xb_00223C20.cpp --bin xb --va 0x00223C20 --match "sub_00223C20"
// sub_00223C20 (0x00223C20, 144 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00120220();
};

extern "C" char DAT_003D1C38[];
extern "C" void __cdecl sub_000E9AE0(void);
extern "C" void __cdecl sub_000F0D20(void);
extern "C" void __cdecl sub_001096D0(void);
extern "C" void __cdecl sub_0010C440(int);
extern "C" void __cdecl sub_0010FC30(void);
extern "C" void __cdecl sub_001151F0(void);
extern "C" void __cdecl sub_00117080(void);
extern "C" void __cdecl sub_0011AA60(int);
extern "C" void __cdecl sub_0011D7D0(int);
extern "C" void __cdecl sub_0011E1F0(void);
extern "C" int __stdcall sub_001203F0(int);
extern "C" void __cdecl sub_00125390(void);
extern "C" void __cdecl sub_00128840(void);
extern "C" void __cdecl sub_0012D960(int);
extern "C" void __cdecl sub_0012F720(void);
extern "C" void __cdecl sub_00145720(int);
extern "C" void __cdecl sub_00149C60(int);
extern "C" void __cdecl sub_00149E20(int);
extern "C" void __cdecl sub_0014A050(int);
extern "C" void __cdecl sub_001C80A0(void);

class Class_00223C20
{
public:
    Class_00223C20* sub_00223C20();
    int m_Field00; // +0x00
};

Class_00223C20* Class_00223C20::sub_00223C20()
{
    m_Field00 = (int)DAT_003D1C38;
    sub_0011AA60(10);
    sub_00149E20(10);
    sub_00149C60(10);
    sub_0014A050(10);
    sub_0010C440(10);
    sub_0012D960(10);
    sub_0011D7D0(10);
    sub_0011E1F0();
    sub_0012F720();
    sub_001151F0();
    sub_001C80A0();
    ((Object*)sub_001203F0(10))->sub_00120220();
    sub_001096D0();
    sub_00128840();
    sub_0010FC30();
    sub_00125390();
    sub_000E9AE0();
    sub_00117080();
    sub_000F0D20();
    sub_00145720(10);
    return this;
}
