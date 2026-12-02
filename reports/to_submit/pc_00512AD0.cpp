// verify: python portal/verify.py reports/to_submit/pc_00512AD0.cpp --va 0x00512AD0 --bin pc --match sub_00512AD0
// bin: pc
// va: 0x00512AD0
// what: Writes 0x41200000 through its first pointer argument and 0x40A00000 through its second.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00512AD0
{
public:
    void sub_00512AD0(int* first, int* second);
};

void Class_00512AD0::sub_00512AD0(int* first, int* second)
{
    *first = 0x41200000;
    *second = 0x40A00000;
}
