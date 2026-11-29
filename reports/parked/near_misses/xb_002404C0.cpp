// bin: xb
// va: 0x002404C0
// what: Skips a number of bytes in a file stream: starts the stream on first use, then moves through the buffered data, refilling the buffer as it runs out (or seeks directly when the stream is unbuffered).
// tool: Claude Opus 5.5 (from the bytes)

class StreamSource
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual bool vfunc_24();   // +0x60
};

class DataStream
{
public:
    void sub_002404C0(unsigned int size);
    void sub_0023FDD0();
    void sub_0023FF20(unsigned int size);
    void sub_0023FFB0();
    void sub_0023FFF0();
    char m_pad00[0x08];
    StreamSource* m_Source;   // +0x08
    bool m_Open;              // +0x0C
    char m_pad0D;
    bool m_Buffered;          // +0x0E
    char m_pad0F;
    bool m_Start;             // +0x10
    char m_pad11[0x07];
    unsigned int m_Position;  // +0x18
    char m_pad1C[0x14];
    unsigned int m_Cursor;    // +0x30
    unsigned int m_End;       // +0x34
};

void DataStream::sub_002404C0(unsigned int size)
{
    if (m_Start)
    {
        m_Start = false;
        if (!m_Source->vfunc_24())
            sub_0023FDD0();
        if (m_Source->vfunc_24())
        {
            m_Open = true;
            sub_0023FFF0();
        }
        else
            m_Open = false;
    }
    if (!m_Open || !size)
        return;
    if (!m_Buffered)
    {
        sub_0023FF20(size);
        return;
    }
    if (m_Cursor + size <= m_End)
    {
        m_Cursor += size;
        m_Position += size;
        return;
    }
    while (size > 0)
    {
        unsigned int count = size;
        if (m_Cursor + size > m_End)
            count = m_End - m_Cursor;
        m_Cursor += count;
        m_Position += count;
        size -= count;
        if (size)
            sub_0023FFB0();
    }
}
