// verify: python portal/verify.py reports/to_submit/pc_0047C900.cpp --va 0x0047C900 --bin pc --match 'sub_0047C900'
// bin: pc
// va: 0x0047C900
// what: Returns the entry with the given index in the 256-entry table at 0x475EC8; 0 when the index is out of range.
// how: twin
// unit: byte twin of xb 0x000615C0 (xb_000615C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_008118D8[256];

int __cdecl sub_0047C900(short index)
{
    if (index < 0 || index >= 256) {
        return 0;
    }
    return DAT_008118D8[index];
}
