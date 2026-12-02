// verify: python portal/verify.py reports/to_submit/pc_00512B40.cpp --va 0x00512B40 --bin pc --match sub_00512B40
// bin: pc
// va: 0x00512B40
// what: Writes 0x41700000 through its first pointer argument and 0x40A00000 through its second.
// unit: not known; a function this small reads the same under both PC rows
// tool: claude-fable-5-2

class Class_00512B40
{
public:
    void sub_00512B40(int* first, int* second);
};

void Class_00512B40::sub_00512B40(int* first, int* second)
{
    *first = 0x41700000;
    *second = 0x40A00000;
}
