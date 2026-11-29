// bin: xb
// va: 0x00297B30
// what: The PNG reader's read callback: reads the requested bytes from the stream the reader was given.
// unit: U24 (PNGHandler, standard-convention part)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class LoadStream
{
public:
    void sub_00240570(void* buffer, int count, int size, int swap);   // reads count items of size bytes
};

// The PNG library's io pointer of a reader (0x2B8AF0).
extern "C" void* __cdecl sub_002B8AF0(void* png);

void __cdecl sub_00297B30(void* png, unsigned char* data, unsigned int length)
{
    LoadStream* stream = (LoadStream*)sub_002B8AF0(png);
    stream->sub_00240570(data, length, 1, 1);
}
