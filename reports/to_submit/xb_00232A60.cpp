// bin: xb
// va: 0x00232A60
// what: Calls sub_00192020 with -1 on the object the global 0x48C1DC points to, when there is one.
// unit: twin of 0x00021930 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00192020
{
public:
    void sub_00192020(int a1);
};

extern "C" Class_00192020* DAT_0048C1DC;

void __cdecl sub_00232A60()
{
    if (DAT_0048C1DC) {
        DAT_0048C1DC->sub_00192020(-1);
    }
}
