// verify: python portal/verify.py reports/to_submit/pc_004BD190.cpp --va 0x004BD190 --bin pc --match 'sub_004BD190'
// bin: pc
// va: 0x004BD190
// unit: same source as xb 0x00096880 (sub_00096880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 C1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

// Same machine code as sub_00027590 (0x00027590), which was matched first;
// its addresses and names were swapped for this function's.
extern "C" int __cdecl sub_004BDA60();
extern "C" void* __cdecl sub_006DC390(int heap, unsigned int size);
extern "C" void* __cdecl sub_004BD190(unsigned int size);

void* __cdecl sub_004BD190(unsigned int size)
{
    return sub_006DC390(sub_004BDA60(), size);
}
