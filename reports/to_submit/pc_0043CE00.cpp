// verify: python portal/verify.py reports/to_submit/pc_0043CE00.cpp --va 0x0043CE00 --bin pc --match 'sub_0043CE00'
// bin: pc
// va: 0x0043CE00
// what: The game's operator new: allocates memory from the current heap.
// how: twin
// unit: byte twin of xb 0x00027590 (sub_00027590): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 C1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_006DC350();
extern "C" void* __cdecl sub_006DC390(int heap, unsigned int size);
extern "C" void* __cdecl sub_0043CE00(unsigned int size);

void* __cdecl sub_0043CE00(unsigned int size)
{
    return sub_006DC390(sub_006DC350(), size);
}
