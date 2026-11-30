// verify: python portal/verify.py reports/to_submit/xb_000A6DA0.cpp --va 0x000A6DA0 --bin xb --match 'sub_000A6DA0@Class_000A6DA0'
// bin: xb
// va: 0x000A6DA0
// what: Returns the number with the given index (0 to 29) in the table at +0x00; 0.0 when out of range.
// unit: size-only list (examiner WO16 list, tier S: written from its own bytes)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000A6DA0
{
public:
    float sub_000A6DA0(int index);
    float m_Field00[30];         // +0x00
};

float Class_000A6DA0::sub_000A6DA0(int index)
{
    if (index < 0 || index >= 30) {
        return 0.0f;
    }
    return m_Field00[index];
}
