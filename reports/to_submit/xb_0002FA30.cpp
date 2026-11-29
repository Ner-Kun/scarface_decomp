// bin: xb
// va: 0x0002FA30
// what: Reads a 4-byte decimal number from the file and returns it.
// tool: Claude Opus 5.5 (from the bytes)

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
};

class ChunkFile
{
public:
    float sub_0002FA30();
    char m_pad000[0x284];
    DataStream* stream; // +0x284
};

float ChunkFile::sub_0002FA30()
{
    float value;
    stream->sub_00240570(&value, 1, 4, 1);
    return value;
}
