// bin: xb
// va: 0x0003AEF0
// what: Reads a 4-byte number from the file and returns it.
// tool: Claude Opus 5.5 (from the bytes)

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    unsigned int sub_0003AEF0();
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

unsigned int ChunkFile::sub_0003AEF0()
{
    unsigned int value;
    stream->sub_00240570(&value, 1, 4, 1);
    return value;
}
