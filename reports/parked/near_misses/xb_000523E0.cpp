// bin: xb
// va: 0x000523E0
// what: Sets up a description of a vertex buffer to ask the device for: a blank format (seven spaces), a type byte, three counts, and its flags.
// tool: Claude Opus 5.5 (from the bytes)
// flags: /arch:SSE (the packet lists this function in the SSE set, and it clears floats with xorps/movss)

// 0x28 bytes: a name of seven spaces, then numbers.
struct BufferFormat
{
    BufferFormat()
    {
        m_Bytes[3] = ' ';
        m_Bytes[2] = ' ';
        m_Bytes[1] = ' ';
        m_Bytes[0] = ' ';
        m_Bytes[4] = ' ';
        m_Bytes[5] = ' ';
        m_Bytes[6] = ' ';
        m_Bytes[7] = 0;
        m_Field18 = 0.0f;
        m_Field1C = 0.0f;
        m_Field20 = 0.0f;
        m_Field24 = 0.0f;
    }
    char m_Bytes[8];          // +0x00
    int m_Field08;            // +0x08
    int m_Field0C;            // +0x0C
    int m_Field10;            // +0x10
    bool m_Field14;           // +0x14
    float m_Field18;          // +0x18
    float m_Field1C;          // +0x1C
    float m_Field20;          // +0x20
    float m_Field24;          // +0x24
};

struct BufferDesc
{
    BufferDesc(unsigned char type, unsigned int a2, unsigned int a3, unsigned int a4);
    int m_Field00;              // +0x00
    int m_Field04;              // +0x04
    BufferFormat m_Format;      // +0x08
    unsigned int m_Field30;     // +0x30
    unsigned int m_Field34;     // +0x34
    unsigned int m_Field38;     // +0x38
    int m_Field3C;              // +0x3C
    int m_Field40;              // +0x40
    unsigned char m_Type;       // +0x44
    unsigned char m_Bit0 : 1;   // +0x45
    unsigned char m_Bit1 : 1;
    unsigned char m_Bit2 : 1;
};

BufferDesc::BufferDesc(unsigned char type, unsigned int a2, unsigned int a3, unsigned int a4)
{
    m_Type = type;
    m_Field30 = a2;
    m_Field34 = a3;
    m_Field38 = a4;
    m_Field3C = 0;
    m_Field40 = 0;
    m_Bit0 = 1;
    m_Bit1 = 0;
    m_Bit2 = 0;
    m_Field00 = 0;
    m_Field04 = 0;
}
