// verify: python portal/verify.py reports/to_submit/pc_00449520.cpp --va 0x00449520 --bin pc
// bin: pc
// va: 0x00449520
// what: Reads a 4-byte decimal number from the file and returns it.
// how: twin
// unit: byte twin of xb 0x0002FA30 (xb_0002FA30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    float sub_00449520();
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

float ChunkFile::sub_00449520()
{
    float value;
    stream->sub_006EB050(&value, 1, 4, 1);
    return value;
}
