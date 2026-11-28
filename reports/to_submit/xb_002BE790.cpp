// bin: xb
// va: 0x002BE790
// what: Reads from a compressed file through its read cache: refills the cache from the drive a sector-aligned window at a time, walks the blocks in it (a 16-bit stored size and a 16-bit decoded size each, stored size 0 for a plain block), copies or decodes what the request needs, and keeps the place in the stream for the next read. Gives back the requested size and 1, or the drive's status if a read fails.
// tool: Claude Opus 5.5 (from the bytes and the examiner's card and field notes)

#include <string.h>

extern "C" unsigned int __cdecl sub_00250E60(unsigned int value, unsigned int sector); // round down to the sector
extern "C" unsigned int __cdecl sub_00250E80(unsigned int value, unsigned int sector); // round up to the sector
extern "C" void __cdecl sub_002CBE60(const unsigned char* input, unsigned int inputSize, unsigned char* output,
                                     unsigned int outputSize, unsigned int fullSize); // Radical's LZ decoder

class Drive
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    // +0x38: read (the three forwarded arguments, file position, buffer, size, bytes read, 1)
    virtual int vfunc_14(int a1, int a2, int a3, unsigned int position, unsigned char* buffer,
                         unsigned int size, unsigned int* bytesRead, int a8);
};

// The head of each block in the stream.
struct BlockHeader
{
    unsigned short storedSize;  // 0 for a plain block
    unsigned short decodedSize;
};

class ReadCache
{
public:
    int sub_002BE790(Drive* drive, int a1, int a2, int a3, unsigned int position, unsigned char* destination,
                     unsigned int size, unsigned int* bytesRead, int a8);

    int m_Field00;
    unsigned int m_Base;      // +0x04: where the compressed stream starts in the file
    unsigned int m_Position;  // +0x08: position in the decoded stream
    unsigned int m_Size;      // +0x0C: decoded size
    unsigned int m_Block;     // +0x10: file offset of the current block's header
    unsigned int m_Delivered; // +0x14: decoded bytes of the current block already given out
    unsigned int m_End;       // +0x18: end of the compressed stream
    int m_Field1C;
    unsigned int m_Sector;    // +0x20
    unsigned char* m_Buffer;  // +0x24
    unsigned int m_Capacity;  // +0x28
};

int ReadCache::sub_002BE790(Drive* drive, int a1, int a2, int a3, unsigned int position,
                            unsigned char* destination, unsigned int size, unsigned int* bytesRead, int a8)
{
    if (position > m_Size)
    {
        *bytesRead = size;
        return 1;
    }

    unsigned int remaining = size;
    if (position + size > m_Size)
    {
        remaining = m_Size - position;
    }

    unsigned int at = m_Position;
    unsigned int block = m_Block;
    unsigned int delivered = m_Delivered;
    unsigned int valid = 0;

    unsigned char* to = destination;
    while (remaining > 0)
    {
        unsigned int aligned = sub_00250E60(block, m_Sector);
        unsigned int room = m_Capacity;
        unsigned int available = m_End - aligned;
        if (delivered > 0)
        {
            room -= sub_00250E80(delivered, m_Sector);
        }
        if (available < room)
        {
            room = available;
        }

        unsigned int readSize = sub_00250E80(room - valid, m_Sector);
        unsigned int got;
        int status = drive->vfunc_14(a1, a2, a3, m_Base + aligned + valid, m_Buffer + valid, readSize, &got, 1);
        if (status != 1)
        {
            return status;
        }

        unsigned char* header = m_Buffer - aligned + block;
        unsigned char* limit = m_Buffer + room;

        while (remaining > 0)
        {
            if (header + 4 >= limit)
            {
                break;
            }
            BlockHeader* h = (BlockHeader*)header;
            unsigned short decoded = h->decodedSize;
            unsigned short stored = h->storedSize;
            if (stored == 0)
            {
                if (header + 4 + decoded > limit)
                {
                    break;
                }
            }
            else if (stored > 0)
            {
                if (header + 4 + stored > limit)
                {
                    break;
                }
            }

            unsigned int left = decoded - delivered;
            unsigned int n = left;
            if (n > remaining)
            {
                n = remaining;
            }

            unsigned char* out = to;
            if (delivered)
            {
                out = limit;
            }

            if (stored == 0)
            {
                stored = decoded;
                memcpy(out, header + 4, delivered + n);
            }
            else
            {
                sub_002CBE60(header + 4, stored, out, delivered + n, decoded);
            }

            if (delivered)
            {
                memcpy(to, out + delivered, n);
            }

            if (n != left)
            {
                delivered = n; // the game keeps n here, not delivered + n
            }
            else
            {
                delivered = 0;
                block = block + stored + 4;
                header = header + stored + 4;
            }

            at += n;
            to += n;
            remaining -= n;
        }

        if (remaining && header != limit)
        {
            valid = sub_00250E80(limit - header, m_Sector);
            memcpy(m_Buffer, limit - valid, valid);
        }
        else
        {
            valid = 0;
        }
    }

    m_Position = at;
    m_Block = block;
    m_Delivered = delivered;
    *bytesRead = size;
    return 1;
}
