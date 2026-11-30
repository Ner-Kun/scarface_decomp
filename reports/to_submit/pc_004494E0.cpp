// verify: python portal/verify.py reports/to_submit/pc_004494E0.cpp --va 0x004494E0 --bin pc
// bin: pc
// va: 0x004494E0
// what: Reads a 4-byte number from the file and returns it.
// how: twin
// unit: byte twin of xb 0x0003AEF0 (xb_0003AEF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

class DataStream
{
public:
    void sub_006EB050(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    unsigned int sub_004494E0();
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

unsigned int ChunkFile::sub_004494E0()
{
    unsigned int value;
    stream->sub_006EB050(&value, 1, 4, 1);
    return value;
}
