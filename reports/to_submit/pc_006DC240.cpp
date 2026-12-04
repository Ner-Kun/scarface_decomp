// verify: python portal/verify.py reports/to_submit/pc_006DC240.cpp --va 0x006DC240 --bin pc
// bin: pc
// va: 0x006DC240
// what: Fills the 256-entry CRC-32 table (polynomial 0x04C11DB7, most significant bit first) once.
// unit: the 2003 unit radcore/src/radfile/common/filesystem.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __cdecl radCRCInit(void)`.

extern "C" bool DAT_0085A230;
extern "C" unsigned int DAT_00859E30[256];

void radCRCInit()
{
    if (!DAT_0085A230)
    {
        for (unsigned int i = 0; i < 256; i++)
        {
            unsigned int crc = i << 24;
            for (int bit = 0; bit < 8; bit++)
            {
                if (crc & 0x80000000)
                {
                    crc = (crc << 1) ^ 0x04C11DB7;
                }
                else
                {
                    crc <<= 1;
                }
            }
            DAT_00859E30[i] = crc;
        }
        DAT_0085A230 = true;
    }
}
