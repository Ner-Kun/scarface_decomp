// verify: python portal/verify.py reports/to_submit/xb_0002FA10.cpp --va 0x0002FA10 --bin xb --match 'sub_0002FA10@Class_0002FA10'
// bin: xb
// va: 0x0002FA10
// what: Reads one 16-bit value from the stream at +0x284 and returns it.
// unit: twin of 0x0003AEF0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class LoadStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);   // reads count items of size bytes
};

class Class_0002FA10
{
public:
    unsigned short sub_0002FA10();
    char m_pad00[0x284];
    LoadStream* m_Field284;      // +0x284
};

unsigned short Class_0002FA10::sub_0002FA10()
{
    unsigned short value;
    m_Field284->sub_00240570(&value, 1, 2, 1);
    return value;
}
