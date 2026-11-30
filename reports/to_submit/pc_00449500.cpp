// verify: python portal/verify.py reports/to_submit/pc_00449500.cpp --va 0x00449500 --bin pc --match 'sub_00449500@Class_00449500'
// bin: pc
// va: 0x00449500
// what: Reads one 16-bit value from the stream at +0x284 and returns it.
// how: twin
// unit: byte twin of xb 0x0002FA10 (xb_0002FA10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class LoadStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);   // reads count items of size bytes
};

class Class_00449500
{
public:
    unsigned short sub_00449500();
    char m_pad00[0x284];
    LoadStream* m_Field284;      // +0x284
};

unsigned short Class_00449500::sub_00449500()
{
    unsigned short value;
    m_Field284->sub_006EB050(&value, 1, 2, 1);
    return value;
}
