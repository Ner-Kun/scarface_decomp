// verify: python portal/verify.py reports/to_submit/pc_00600050.cpp --va 0x00600050 --bin pc --match 'sub_00600050'
// bin: pc
// va: 0x00600050
// what: Registers 3 fields of a class with the script system (sub_00073780 once per field, with the field's record, kind and offset).
// how: twin
// unit: byte twin of xb 0x001E6B10 (xb_001E6B10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DBF04[];
extern "C" char DAT_007DBF20[];
extern "C" char DAT_007DBF34[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00600050(void)
{
    sub_00495A00((int)DAT_007DBF34, 19, 0, 0, 500, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DBF20, 19, 0, 0, 512, 0, 0, 0, 0);
    sub_00495A00((int)DAT_007DBF04, 19, 0, 0, 524, 0, 0, 0, 0);
}
