// bin: xb
// va: 0x00263D40
// what: The colour's grey level from 0 to 1: weighted red, green and blue (76, 149, 29 over 256) over 255
// tool: claude

// sub_00263D40 (0x00263D40, 61 bytes)
// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" float DAT_0039E9C0; // 1/255

// A colour (one 32-bit word: alpha, red, green, blue from the top).
struct pddiColour
{
    unsigned long c;

    int Red() const { return (c >> 16) & 0xFF; }
    int Green() const { return (c >> 8) & 0xFF; }
    int Blue() const { return c & 0xFF; }

    float sub_00263D40() const;
};

float pddiColour::sub_00263D40() const
{
    return (float)(((Green() * 149) >> 8) + ((Red() * 76) >> 8) + ((Blue() * 29) >> 8)) * DAT_0039E9C0;
}
