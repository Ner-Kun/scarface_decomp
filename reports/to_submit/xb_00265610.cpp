// bin: xb
// va: 0x00265610
// what: Ends timing: reads the performance counter and returns the ticks since the begin time, as milliseconds (ticks times the context's tick-to-millisecond scale).
// tool: Claude Opus 5.5 (from the bytes and the examiner's shape)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" int __stdcall QueryPerformanceCounter(__int64* count);

namespace pure3d {

class d3dContext
{
public:
    virtual void vfunc_00();
    char m_pad004[0x4E4];
    __int64 m_BeginTime; // +0x4E8
    float m_TicksToMs;   // +0x4F0
    virtual float vfunc_128();
};

float d3dContext::vfunc_128()
{
    __int64 now;
    QueryPerformanceCounter(&now);
    __int64 diff = now - m_BeginTime;
    return (float)diff * m_TicksToMs;
}

}
