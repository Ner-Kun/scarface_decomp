// verify: python portal/verify.py reports/to_submit/pc_00668380.cpp --va 0x00668380 --bin pc --match '??8const_iterator@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x00668380
// what: std::map<void*, unsigned> const_iterator ==: true when both point at the same tree node.
// unit: the engine's radcore (the compiler's own <map>) library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `bool std::map<void*, unsigned int>::const_iterator::operator==(const const_iterator&) const`.

#include <map>

typedef std::map<void*, unsigned int> PointerMap;

bool Same(const PointerMap::const_iterator& a, const PointerMap::const_iterator& b);
bool (PointerMap::const_iterator::*g_Equal)(const PointerMap::const_iterator&) const = &PointerMap::const_iterator::operator==;
