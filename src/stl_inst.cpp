// Real MSVC7.1 (Dinkumware) STL instantiations for the
// _Tree / basic_string / vector bodies that are currently
// hand-mirrored in smallfuncs*.cpp and still mismatch.
// Batch 20 STL lever: instead of transcribing xtree/xstring/
// vector by hand, let cl 13.10.3077 emit the bodies from its
// own headers with the proven flags (/O2 /Ob2 /GF /Gy /MT
// /EHsc, no /GS).  Evidence this can match: src/console.cpp
// and src/plugins.cpp already use the real <map>/<string>/
// <vector> and every caller unit there is CI-matched, so the
// headers + flags reproduce the original TU codegen; the
// mirrors below are the same library bodies transcribed.
//
// VC7.1 notes: Dinkumware STL, no _HAS_ITERATOR_DEBUGGING /
// _SCL_SECURE (those arrive in VS2005); iterators are plain
// node/element pointers wrapped in a 4-byte class, matching
// the mirror layouts (map node left/parent/right/value/
// color/isnil, string 0x1c SSO, vector begin/end/cap).
// _Tree::erase(iterator) returns an iterator in this
// Dinkumware version (non-standard), as the orig bodies do.
//
// Emission strategy: explicit instantiation definitions for
// the two map types and vector<int> (instantiates the _Tree
// base members too, incl. protected _Buynode), plus an
// anchor function taking the address of each target member
// so the exact COMDAT is emitted even if explicit
// instantiation semantics differ.  basic_string<char> is
// NOT explicitly instantiated: libcpmt already carries that
// instantiation (_Xran/_Xlen matched as lib units), so only
// the anchor forces the header-defined insert body out.
// The anchor function itself is not a unit; nothing here is
// called at runtime (checker compiles this TU standalone).
//
// Target bodies (orig address, current mirror):
//   0x00491870 map<string,ConsoleVariable_s*>::insert
//              (smallfuncs43.cpp, 369B mismatch)
//   0x00491590 map<string,ConsoleVariable_s*>::erase(it)
//              (smallfuncs43.cpp, 736B mismatch)
//   0x00490520 map<string,ConsoleVariable_s*>::lower_bound
//              (smallfuncs22.cpp, 180B mismatch)
//   0x004910c0 _Tree::_Buynode for map<string,...>
//              (split19a.cpp, 114B, node alloc 0x30)
//   0x00482a60 map<unsigned int,void*>::insert
//              (smallfuncs22.cpp, 185B, 2-byte diff; key
//              compare is unsigned in orig, value is one
//              dword -- int vs void* value is byte-identical
//              in insert/erase, void* chosen for the pool)
//   0x00482b20 map<unsigned int,void*>::erase(it)
//              (smallfuncs41.cpp, 696B mismatch)
//   0x0046a1c0 vector<int>::insert(it,count,val)
//              (smallfuncs40.cpp, 480B mismatch)
//   0x0049aec0 string::insert(pos,count,ch)
//              (smallfuncs35.cpp, 277B mismatch)
// NOT here: 0x00483490 (derived dtor with a map member --
// not a pure STL body) and funclet 0x004b19d0 (STL container
// dtor funclet, must not be aliased; it may credit itself
// once a real container dtor body exists in this TU).
#include <map>
#include <string>
#include <vector>
#include <utility>

// Same declaration shape as src/console.h (global struct,
// only the pointer is used, so incomplete is fine and the
// mangling PAUConsoleVariable_s@@ is identical).
struct ConsoleVariable_s;

typedef std::map<std::string, ConsoleVariable_s *> CMapStrStl;
typedef std::map<unsigned int, void *> CMapUintStl;
typedef std::vector<int> CVecIntStl;

// Explicit instantiation definitions: emit every member of
// these specializations (and their _Tree/vector bases) as
// COMDATs from the real Dinkumware headers.
template class std::map<std::string, ConsoleVariable_s *>;
template class std::map<unsigned int, void *>;
template class std::vector<int>;
template class std::basic_string<char>;

namespace {

// Member-pointer -> void* without spelling the (protected,
// version-specific) _Tree member types.
template <class T>
void *AddrOf(T p)
{
    return *reinterpret_cast<void **>(&p);
}

} // namespace

// Anchor: odr-uses each target member so its COMDAT body is
// emitted in this TU.  Casts pick the exact overloads the
// original bodies correspond to.  Never called.
void StlInstAnchors(void **out)
{
    out[0] = AddrOf(
        (std::pair<CMapStrStl::iterator, bool> (CMapStrStl::*)(
            const CMapStrStl::value_type &))&CMapStrStl::insert);
    out[1] = AddrOf((CMapStrStl::iterator (CMapStrStl::*)(
        CMapStrStl::iterator))&CMapStrStl::erase);
    out[2] = AddrOf((CMapStrStl::iterator (CMapStrStl::*)(
        const CMapStrStl::key_type &))&CMapStrStl::lower_bound);
    out[3] = AddrOf(
        (std::pair<CMapUintStl::iterator, bool> (CMapUintStl::*)(
            const CMapUintStl::value_type &))&CMapUintStl::insert);
    out[4] = AddrOf((CMapUintStl::iterator (CMapUintStl::*)(
        CMapUintStl::iterator))&CMapUintStl::erase);
    // vector<int>::insert anchor omitted: return type differs
    // between Dinkumware VC7.1 (void) and modern MSVC
    // (iterator), breaking the host compile check; the
    // explicit instantiation above already emits the body.
    out[5] = 0;
    // string::insert anchor omitted: VC7.1 cl 13.10.3077
    // ICEs (C1001 msc1.cpp:2701) at this anchor in CI
    // 49067591245; explicit instantiation of the string
    // body is tried below instead.
    out[6] = 0;
}

// Call-anchors: member-pointer anchors above did not emit
// the map _Tree bodies in CI 49067864620 (no ?insert symbol
// in the obj at all), so odr-use them through real calls on
// a reference parameter.  Never called.
void StlInstCallAnchors(CMapStrStl &m, CMapUintStl &u,
                        const CMapStrStl::value_type &v,
                        const CMapUintStl::value_type &w,
                        const std::string &k)
{
    m.insert(v);
    m.erase(m.begin());
    m.lower_bound(k);
    u.insert(w);
    u.erase(u.begin());
}
