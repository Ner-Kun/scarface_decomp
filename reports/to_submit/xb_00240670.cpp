// bin: xb
// va: 0x00240670
// what: Starts the next chunk in a chunk file: skips what is left of the parent chunk's own data, then reads the new chunk's id and sizes and returns its id.
// tool: Claude Opus 5.5 (from the bytes)

class DataStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);
    void sub_002404C0(unsigned int size);   // skips size bytes
    unsigned int sub_000EFDA0();            // where it is
};

// One open chunk: its header, and where it starts.
struct Chunk
{
    unsigned int m_Id;        // +0x00
    unsigned int m_DataSize;  // +0x04: its own data, before its sub-chunks
    unsigned int m_Size;      // +0x08: everything
    unsigned int m_Start;     // +0x0C
};

class ChunkFile
{
public:
    unsigned int sub_00240670();
    char m_pad000[0x80];
    Chunk m_Chunks[32];       // +0x080
    int m_Depth;              // +0x280
    DataStream* stream;       // +0x284

    unsigned int GetUInt()
    {
        unsigned int value;
        stream->sub_00240570(&value, 1, 4, 1);
        return value;
    }
};

unsigned int ChunkFile::sub_00240670()
{
    if (++m_Depth != 0)
    {
        unsigned int end = m_Chunks[m_Depth - 1].m_Start + m_Chunks[m_Depth - 1].m_DataSize;
        if (stream->sub_000EFDA0() < end)
            stream->sub_002404C0(end - stream->sub_000EFDA0());
    }
    m_Chunks[m_Depth].m_Start = stream->sub_000EFDA0();
    m_Chunks[m_Depth].m_Id = GetUInt();
    m_Chunks[m_Depth].m_DataSize = GetUInt();
    m_Chunks[m_Depth].m_Size = GetUInt();
    return m_Chunks[m_Depth].m_Id;
}
