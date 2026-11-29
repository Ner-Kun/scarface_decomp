// verify: python portal/verify.py reports/to_submit/xb_000CF640.cpp --va 0x000CF640 --bin xb --match 'sub_000CF640@Class_000CF640'
// bin: xb
// va: 0x000CF640
// what: Asks the object at +0x178 (0xD8A00) and returns its answer; 1000 when there is none.
// unit: twin of 0x00177B10 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000D8A00
{
public:
    int sub_000D8A00();
};

class Class_000CF640
{
public:
    int sub_000CF640();
    char m_pad00[0x178];
    Class_000D8A00* m_Field178;  // +0x178
};

int Class_000CF640::sub_000CF640()
{
    int result = 1000;
    Class_000D8A00* p = m_Field178;
    if (p) {
        result = p->sub_000D8A00();
    }
    return result;
}
