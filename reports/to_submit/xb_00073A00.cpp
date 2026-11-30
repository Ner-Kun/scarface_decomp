// verify: python portal/verify.py reports/to_submit/xb_00073A00.cpp --va 0x00073A00 --bin xb --match 'sub_00073A00'
// bin: xb
// va: 0x00073A00
// what: A script type reader: hands the 16-bit value it is pointed at to 0x63240 and returns its answer (takes a second argument it does not use).
// unit: twin of 0x00023EC0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_00063240(int value);

// The engine's own name for the call, kept inline.
inline int Lookup(int value)
{
    return sub_00063240(value);
}

int __cdecl sub_00073A00(unsigned short* source, int a2)
{
    return Lookup(*source);
}
