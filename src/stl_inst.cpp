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
/* B20R45: <windows.h> included before <map> (obj _Buynode
   136 vs orig 114, catch in-body at +0x72 instead of outlined
   Catch@00491132; R44 AddVariable-shape dose inert, as were
   R6-R43 route/pragma/caller-shape doses). Every prior dose
   varied odr-use route, pragmas and caller shape inside a TU
   whose first headers were <map>/<string>; the orig console
   TU reaches xtree only after main.h/console.h include
   <windows.h> (and <mmsystem.h>/<stdio.h>) ahead of
   <map>/<string>, so the _Buynode definition point in xtree
   was parsed in a windows.h-preceded preprocessor/pragma
   state this TU never reproduced. Orig func_004910c0.s hot
   path ends ret 0x14 at +0x72 with catch deallocate
   [ebp-0x14]+rethrow as separate funclet; reproducing the
   orig include order is the untried context that may outline
   it. Anchor/matched COMDAT routes untouched, risk bounded
   to _Buynode staying 136. */
#include <windows.h>
#include <map>
#include <string>
#include <vector>
#include <utility>

/* B20R43: ConsoleVariable_s defined COMPLETE, exactly as
   src/console.h (obj _Buynode 136 vs orig 114, catch in-body
   at +0x72 instead of outlined Catch@00491132; R42 List-shape
   dose inert, as were R40/R41). Every dose R6-R42 varied the
   odr-use route/pragmas/caller shape but never this: the orig
   console TU instantiates map<string,ConsoleVariable_s*> with
   the mapped type COMPLETE (0x10 struct, console.h), while
   this TU has always forward-declared it incomplete. Orig
   func_004910c0.s hot path ends ret 0x14 at +0x72 after the
   _Node ctor call 0x490a40 copying the pair<const string,
   ConsoleVariable_s*>; completeness of the mapped type at
   the instantiation point is the untried context that may
   outline the catch deallocate+rethrow as the orig funclet.
   Mangling PAUConsoleVariable_s@@ unchanged (same global
   struct tag); anchor/matched COMDAT routes untouched, risk
   bounded to _Buynode staying 136. */
struct ConsoleVariable_s {
    int VarType;
    unsigned long VarFlags;
    void *VarPtr;
    void (*VarChangeFunc)();
};

typedef std::map<std::string, ConsoleVariable_s *> CMapStrStl;
typedef std::map<unsigned int, void *> CMapUintStl;
typedef std::vector<int> CVecIntStl;

/* B20R46: explicit specialization of _Buynode defined
   out-of-line (obj 136 vs orig 114, catch in-body at
   +0x72 instead of outlined Catch@00491132; R45
   windows.h include-order dose inert, as were R6-R44
   route/pragma/caller-shape/include doses). Every prior
   dose kept the header's in-class (inline) _Buynode
   definition and only varied how it was odr-used; orig
   func_004910c0.s hot path ends ret 0x14 at +0x72 and
   its catch (deallocate [ebp-0x14] + rethrow) is the
   separate Catch@00491132 funclet, the shape of a
   non-inline function body, not an inline COMDAT with
   the catch merged in-section. Defining an explicit
   specialization here, before any map odr-use, with the
   xtree body verbatim (_Alnod.allocate(1), try
   _Construct(_Pnode, _Node(parent,left,right,val,color))
   -- orig calls operator new(0x30) then node ctor
   0x490a40 with the 5 args -- catch deallocate+throw)
   makes cl emit it as a regular out-of-line function
   whose catch outlines as orig. Guarded to VC7.1
   (_Tree_nod/_Tmap_traits are Dinkumware names); the
   _Insert call chain and matched COMDATs call the same
   symbol unchanged. */
#if defined(_MSC_VER) && (_MSC_VER < 1400)
typedef std::_Tree_nod<std::_Tmap_traits<std::string,
    ConsoleVariable_s *, std::less<std::string>,
    std::allocator<std::pair<const std::string,
    ConsoleVariable_s *> >, false> >::_Node StlMapNode;
template <>
StlMapNode *std::_Tree<std::_Tmap_traits<std::string,
    ConsoleVariable_s *, std::less<std::string>,
    std::allocator<std::pair<const std::string,
    ConsoleVariable_s *> >, false> >::_Buynode(
    StlMapNode *_Parent, StlMapNode *_Left,
    StlMapNode *_Right,
    const CMapStrStl::value_type &_Val, char _Color)
{
    StlMapNode *_Pnode = _Alnod.allocate(1);
    try {
        std::_Construct(_Pnode,
            StlMapNode(_Parent, _Left, _Right, _Val, _Color));
    } catch (...) {
        _Alnod.deallocate(_Pnode, 1);
        throw;
    }
    return (_Pnode);
}
#endif

// B20R6 _Buynode dose: orig 0x4910c0 is 114B and its EH
// catch handler is a separate 21B funclet (Catch@00491132,
// immediately after it); our obj body is 136B = the same
// 114B plus that catch block emitted inline at +0x72
// (deallocate + rethrow + int3 pad), everything else byte-
// identical.  The 136B body already existed in round 4,
// before the inline_depth(0) anchor below, so it comes
// from the explicit instantiation definitions: explicit
// instantiation apparently emits the catch inline, while
// the orig TU (console) got _Buynode by implicit
// instantiation through the _Insert call chain and VC7.1
// outlined the catch as a funclet there.  Lever: odr-use
// _Buynode through this exposer BEFORE the explicit
// instantiation lines, at natural inline depth and with
// no pragmas, so implicit instantiation (orig-TU style)
// wins and the later explicit instantiation is a no-op
// for this member.  Scoping: only _Buynode is odr-used
// here; deriving from CMapStrStl instantiates the class
// declarations, not the insert/erase/_Lbound bodies, and
// the explicit instantiations below stay under default
// pragmas, so the 7 matched COMDATs should be untouched.
// If _Buynode is inline-defined and inlines into the
// anchor instead, no early COMDAT is emitted and the
// explicit instantiation below reproduces today's 136B
// body unchanged (inert dose, no regression).
// Guarded: modern-MSVC host compile check has no
// _Buynode in its xtree; only VC7.1 (1310) sees this.
//
// B20R8 dose: round 6 early anchor was inert (still
// 136 vs 114, catch in-body), so implicit-vs-explicit
// instantiation alone is not the lever.  New variable:
// size-favoring codegen.  Orig 114B is the hot path
// only, with the cold catch handler outlined as the
// separate Catch@00491132 funclet; /Ot (from /O2)
// instead keeps that cold block in-body at +0x72.
// #pragma optimize("s",on) around ONLY this early
// anchor region tests whether the pragma state at the
// implicit-instantiation point governs the _Buynode
// COMDAT and outlines/shrinks the catch to 114B.
// Deliberately NOT wrapped: the explicit instantiation
// lines below -- wrapping template class map<string,
// ...> would also re-codegen its already-matched
// insert 0x491870 / erase 0x491590 / _Lbound 0x490520
// under /Os.  Restore optimize("",on) before them, so
// all 7 matched COMDATs in this TU stay under the
// proven default flags.  Downside is bounded: the
// anchor functions are not units, and if VC7.1 keys
// the pragma to the xtree definition point (included
// above, before this pragma) the dose is inert with
// zero regression, like round 6.  An _Insert-path
// anchor was rejected: _Insert already odr-uses
// _Buynode via the call anchors below, so another
// anchor on that path repeats an existing route.
#if defined(_MSC_VER) && (_MSC_VER < 1400) // B20R6
// B20R11F dose: R11 removed the explicit instantiation
// of map<string,...> yet _Buynode stayed obj 136 vs orig
// 114 (CI 49089426800), catch still in-body at +0x72.
// Every prior emission context was contaminated: R6
// natural early anchor and R8 optimize-s / R10
// inline_depth(0) / R10F address-of all ran while the
// explicit instantiation line below still existed and
// could be the actual COMDAT emitter; R11 removed that
// line but kept the forcing pragmas around this anchor.
// Fresh combination, never tested: natural implicit
// emission only -- no optimize-s, no inline_depth(0)
// around the early anchor (address-of odr-use kept so
// the COMDAT still emits), matching the orig console TU
// where _Buynode was reached implicitly through the
// _Insert call chain at default /O2 /Ob2.  If the
// forcing-pragma context is what keeps the catch block
// in-section instead of outlined as Catch@00491132,
// this flips 136 -> 114.  Scoped to this anchor region;
// restore pragmas below are now no-ops and the explicit
// instantiations / call anchors (7 matched COMDATs)
// stay under proven default flags either way.
// B20R10F dose: B20R10 inline_depth(0) around the
// early call anchor still left 136 vs 114 (CI
// 49085288425), catch in-symbol at +0x72.  A call
// anchor can still inline _Buynode into the anchor
// (in-class xtree definition; the depth pragma may
// not govern the template instantiation point), in
// which case no early COMDAT exists and the explicit
// instantiation below emits the 136B body under
// default flags, exactly as observed.  Fresh axis:
// address-of odr-use.  Taking &_Buynode cannot be
// inlined away, so cl must emit the implicit
// _Buynode COMDAT at this point, under optimize-s
// + inline_depth(0), before the explicit
// instantiation lines; if that early emission is
// what outlines the catch (orig 114B + separate
// Catch funclet), this flips it.  The address is
// taken inside the derived exposer (protected
// member, nameable via the derived class there)
// and sunk through the anchor return so it cannot
// be optimized out.  Scoped to this guarded early
// region only: helper/exposer/anchor are not units
// and pragmas restore before the explicit
// instantiations, so the 7 matched COMDATs in
// this TU stay under proven default flags.  If
// VC7.1 keeps the catch in-section for every
// _Buynode COMDAT, this is inert, zero regression.
/* B20R15: definition-point pragmas removed. R12 put
   optimize-s + inline_depth(0) around the exposer
   definition while the early anchor still odr-used
   _Buynode; R13 then neutralised that anchor but left
   these pragmas governing the in-class CallBuynode/
   BuynodeAddr definition point, so the sole remaining
   emission routes (late inline_depth(0) call anchor +
   insert/_Insert chain) still instantiate _Buynode
   from a size-favoring, depth-0 definition context --
   a combination never isolated (R11F natural context
   still had the early anchor active). Natural /O2
   definition point, matching the orig console TU,
   targets outlining the catch as Catch@00491132
   (136 -> 114); restores below stay harmless no-ops
   and the 7 matched COMDATs keep default flags. */
template <class T> // B20R10F
void *StlAddrOfEarly(T p) // B20R10F
{
    return *reinterpret_cast<void **>(&p); // B20R10F
}

/* B20R18: exposer class definition removed entirely
   (obj 136 vs orig 114, catch in-body at +0x72).  R13
   neutralised the early anchor call and R16 removed the
   late CallBuynode call, R15 removed definition-point
   pragmas, R17 removed the natural insert call -- but
   this concrete (non-template) derived class definition
   remained in every round, and its in-class member
   bodies odr-use _Buynode in a non-template context, so
   VC7.1 may instantiate the _Buynode COMDAT at this
   definition point regardless of any call.  Deleting
   the definition (no anchor references it any more;
   expose params are void*) leaves insert/_Insert as the
   sole instantiation route, as in the orig console TU,
   which may outline the catch as Catch@00491132. */

// Early anchor: forces the implicit instantiation above.
// Never called; result returned so the call stays.
void *StlBuynodeEarlyAnchor(void *expose,
                            const CMapStrStl::value_type &v)
{
    /* Dose: early anchor neutralised. Every round since
     * R6 kept this early odr-use (natural, optimize-s,
     * inline_depth(0), address-of, with and without the
     * explicit map<string> instantiation) and _Buynode
     * stayed 136 vs orig 114, catch in-body at +0x72
     * instead of the outlined Catch funclet. The one
     * emission context never isolated is NO early anchor
     * at all: sole odr-use becomes the late
     * inline_depth(0) CallBuynode call anchor plus the
     * insert/_Insert call chain, matching how the orig
     * console TU reached _Buynode. Exposer class stays
     * defined for that late anchor; its in-class members
     * instantiate only at the late use. Bounded risk:
     * if the late call inlines _Buynode away the unit
     * goes MISSING instead of 136; the 7 matched COMDATs
     * in this TU are untouched either way. */
    (void)expose;
    (void)v;
    return 0;
}
#pragma inline_depth() // B20R10: restore natural depth
#pragma optimize("", on) // B20R8: restore proven /O2 defaults
#endif // B20R6

// Explicit instantiation definitions: emit every member of
// these specializations (and their _Tree/vector bases) as
// COMDATs from the real Dinkumware headers.
// B20R11: explicit instantiation of map<string,...> removed:
// it is the remaining suspect for the 136B _Buynode body
// (114B orig + 22B catch in-body at +0x72); early-anchor /
// optimize-s / inline_depth(0) / address-of doses were all
// inert while this line stayed.  _Buynode now emits only via
// the implicit early anchor above (orig console-TU style,
// catch outlined as Catch funclet); matched insert/erase/
// _Lbound stay odr-used by the call anchors below, which
// proved in round 5 to emit erase/_Lbound, and insert via
// the inline_depth(0) anchor.
/* B20R24: first map<string> odr-use moved BEFORE
   the explicit instantiation lines (obj 136 vs
   orig 114, catch in-body at +0x72 instead of
   outlined Catch@00491132).  Every prior first
   route (R6/R8/R10/R10F early anchor, R21/R22/R23
   operator[] anchors) sat AFTER these explicit
   instantiations -- in particular after
   basic_string<char>, whose copy ctor is the
   throwing call inside _Buynode's try block, so
   _Buynode was always instantiated in a TU state
   already carrying explicit-instantiation
   COMDATs, a context the orig console TU never
   had.  This depth-1 operator[] anchor (R23
   shape, unchanged) is now the first odr-use in
   the TU, before any explicit instantiation;
   the later anchors stay as proven emitters for
   the matched insert/erase/_Lbound COMDATs.
   Anchor never called. */
/* B20R26: first operator[] anchor at inline_depth(2)
   (obj 136 vs orig 114, catch in-body at +0x72 instead
   of outlined Catch@00491132). Prior depths for the
   first map<string> odr-use: natural (R6/R22), 0
   (R10/R21) and 1 (R23/R24, sole route after R25) --
   all inert. Depth 2 is the untried cell: operator[]
   and the in-class insert wrapper both inline into
   this anchor, so _Insert/_Buynode are first odr-used
   from two levels deep, matching a console register-
   by-name caller where the small wrappers inline but
   _Insert stays a COMDAT; that deeper instantiation
   context may outline the catch as the orig funclet.
   Anchor is not a unit and later anchors still emit
   the matched insert/erase/_Lbound COMDATs, so risk
   is bounded to _Buynode staying 136. */
/* B20R27: optimize-s around the first operator[]
   anchor, combined with the R26 inline_depth(2)
   (obj 136 vs orig 114, catch in-body at +0x72
   instead of outlined Catch@00491132).
   optimize("s") was only tried around the early
   direct _Buynode anchor (R8) and at the exposer
   definition point (R12/R15), never around the
   operator[] first-instantiation chain that is
   now the sole first route. Size-favouring codegen
   at this instantiation point may outline the cold
   catch as orig; anchor is not a unit and the
   explicit instantiations below restore default
   optimize state, so matched COMDATs keep proven
   flags. Bounded risk: _Buynode stays 136. */
/* B20R28: first operator[] anchor at inline_depth(3),
   optimize-s kept from R27 (obj 136 vs orig 114, catch
   in-body at +0x72). Depths tried for first route:
   natural, 0, 1, 2 -- depth 3 is the untried cell and
   matches the full chain operator[] -> insert wrapper
   -> _Insert -> _Buynode, so _Buynode is first odr-used
   three levels deep as in a console caller where all
   wrappers inline; that context may outline the catch
   as Catch@00491132. Anchor not a unit; later anchors
   still emit matched COMDATs, risk bounded to 136. */
/* B20R29: auto_inline(off) instead of inline_depth(3)
   around the first operator[] anchor (obj 136 vs orig
   114, catch in-body at +0x72). inline_depth values
   natural/0/1/2/3 and optimize-s combinations were all
   inert; auto_inline is a different inlining control
   never used in this TU -- it stops operator[]/insert
   wrapper inlining into the anchor by a mechanism
   other than depth accounting, so _Insert/_Buynode are
   first odr-used from a fully out-of-line caller chain
   before any explicit instantiation, which may outline
   the catch as Catch@00491132. Anchor is not a unit;
   later anchors still emit the matched COMDATs under
   restored default pragmas, risk bounded to 136. */
/* B20R30: first operator[] odr-use moved into a
   console-like class member (obj 136 vs orig 114,
   catch in-body at +0x72 instead of outlined
   Catch@00491132). Every prior first route was a
   free-function anchor (natural/optimize-s/
   inline_depth 0-3/auto_inline, direct _Buynode,
   address-of, insert, operator[]); the orig console
   TU reaches _Insert/_Buynode from a member
   function operating on its own map member, an
   instantiation context (concrete class, this->m,
   in-class member definition point) never tried
   here. Pragmas/position unchanged from R29 so
   only the caller shape varies; anchor class is
   not a unit and later anchors still emit the
   matched COMDATs, risk bounded to _Buynode 136. */
/* B20R32: natural pragmas for the first odr-use
   (obj 136 vs orig 114, catch in-body at +0x72
   instead of outlined Catch@00491132; orig
   func_004910c0.s hot path is exactly the 114B
   body, EH catch is the separate funclet). R30/R31
   made the first operator[] route a console-like
   member defined out-of-line but kept the R27
   optimize-s + R29 auto_inline(off) pragmas around
   it -- a context the orig console TU (default
   /O2 /Ob2, no pragmas, out-of-line CConsole
   members) never had. Dropping both pragmas is
   the untried cell: member + out-of-line + natural
   inlining/optimize state. Restore pragmas after
   Register stay as harmless no-ops; matched
   COMDATs keep their later proven routes. */
struct StlConsoleLike
{
    CMapStrStl m;
    /* B20R38: out-of-line ctor/dtor declared (obj 136 vs orig 114, catch in-body at +0x72 instead of outlined Catch@00491132; orig func_004910c0.s hot path ret 0x14 at +0x72, catch deallocate [ebp-0x14]+rethrow separate). Every prior first odr-use reached the map through a Register/anchor call on an already-constructed map; the orig console TU first odr-uses map<string,...> from CConsole's ctor/dtor constructing/destroying its map member. Declaring/defining those here makes ctor/dtor the first instantiation context, untried in R6-R37. */
    StlConsoleLike();
    ~StlConsoleLike();
    /* B20R37: Register takes the value pointer too,
       mirroring the orig console TU caller shape
       (see definition below). */
    void Register(const char *k, ConsoleVariable_s *v);
    /* B20R39: Find declared; defined before Register below. */
    ConsoleVariable_s *Find(const char *k);
    /* B20R40: List declared; defined before Find (see below). */
    int List();
};
/* B20R31: Register defined OUT-OF-LINE (obj 136 vs
   orig 114, catch in-body at +0x72; orig _Buynode
   0x4910c0 hot path ends ret 0x14 at +0x72 and its
   catch is the separate Catch@00491132 funclet:
   deallocate [ebp-0x14] + rethrow). R30 put the
   first operator[] odr-use in a console-like
   member but defined it in-class, i.e. an inline
   function -- the orig console TU reaches
   _Insert/_Buynode from out-of-line CConsole
   member definitions in console.cpp, never from
   an in-class inline body. Out-of-line definition
   is the untried instantiation context; pragmas
   and position unchanged, anchor not a unit,
   matched COMDATs keep their routes. */
/* B20R38: ctor/dtor defined out-of-line BEFORE Register, so map ctor/dtor are the first odr-uses of map<string,...> in this TU, as in the orig console TU (see struct comment). Anchor class is not a unit; later anchors keep emitting the matched COMDATs, risk bounded to _Buynode staying 136. */
StlConsoleLike::StlConsoleLike()
{
}
StlConsoleLike::~StlConsoleLike()
{
    /* B20R39: dtor clears map as orig CConsole::~CConsole (m_mapConsoleVariables.clear()), so clear/erase chain is odr-used before insert/_Buynode. */
    m.clear();
}
/* B20R40: List defined before Find, mirroring orig console TU order (PrintVariableList begin/end iteration precedes FindVariable/AddVariable in console.cpp): iterator begin/end/operator++ chain is first substantive map odr-use after ctor/dtor clear, before find/insert/_Buynode -- sequence never tried R6-R39 (all reached find/insert/operator[] first). Anchor not a unit; later anchors keep emitting matched COMDATs, risk bounded to _Buynode staying 136. */
int StlConsoleLike::List()
{
    /* B20R42: List mirrors orig PrintVariableList shape (obj _Buynode 136 vs orig 114, catch in-body at +0x72 instead of outlined Catch@00491132; R40 added simplified List before Find, R41 inert). Orig console TU first substantive map odr-use after ctor/dtor is PrintVariableList with char szVal[1024] stack buffer, ConVar=itor->second local, szVal[0]=0 per iteration and itor->first.c_str() key access -- the simplified R40 loop (count only, no buffer, no c_str) is an instantiation context the orig TU never had. Restoring buffer/ConVar/c_str shape makes this first route orig-faithful; anchor is not a unit, matched COMDATs keep later routes, risk bounded to _Buynode staying 136. */
    char szVal[1024];
    int n = 0;
    CMapStrStl::iterator itor;
    for (itor = m.begin(); itor != m.end(); itor++) {
        ConsoleVariable_s *ConVar = itor->second;
        szVal[0] = '\0';
        if (ConVar) {
            n += (int)itor->first.c_str()[0] + szVal[0];
        }
    }
    return n;
}
/* B20R39: Find defined before Register, mirroring orig console TU order (FindVariable 0x490aa0 find/end before AddVariable insert): _Lbound chain instantiated before _Insert/_Buynode, a first-odr-use sequence never tried (R6-R38 all reached insert/operator[]/_Buynode as first substantive map use after ctor/dtor). Anchor not a unit; later anchors keep emitting matched COMDATs. */
ConsoleVariable_s *StlConsoleLike::Find(const char *k)
{
    CMapStrStl::iterator itor = m.find(k);
    if (itor != m.end()) {
        return itor->second;
    }
    return 0;
}
void StlConsoleLike::Register(const char *k,
                              ConsoleVariable_s *v)
{
    /* B20R33: local std::string copy in the first
       odr-use caller (obj 136 vs orig 114, catch
       in-body at +0x72 instead of outlined
       Catch@00491132; R32 natural-pragma member
       route inert).  Every prior first route --
       free/member anchors, operator[]/insert/direct
       _Buynode, depths 0-3, optimize-s,
       auto_inline(off) -- reached _Insert/_Buynode
       from a caller with no destructible local, i.e.
       no EH cleanup state of its own.  A console
       register-by-name caller plausibly holds the
       name in a local string; that EH-context
       instantiation point is the untried cell and
       may outline the catch as the orig funclet.
       Anchor not a unit; later anchors keep
       emitting the matched COMDATs, risk bounded
       to _Buynode staying 136. */
    /* B20R35: first odr-use caller registers by
       const char* name (obj 136 vs orig 114, catch
       in-body at +0x72 instead of outlined funclet;
       orig func_004910c0.s hot path ends ret 0x14
       at +0x72, catch deallocate+rethrow separate).
       R33 gave the caller a local string copy from
       const string&, but every first route still
       received the key as an already-constructed
       string; a console register-by-name entry
       plausibly takes const char* and constructs
       the local string from it, so basic_string's
       char* ctor (allocating, throwing) is odr-used
       in this caller before operator[]/_Insert/
       _Buynode -- an EH/instantiation context never
       tried here. Anchor not a unit; later anchors
       keep emitting matched COMDATs, risk bounded
       to _Buynode staying 136. */
    /* B20R37: first odr-use via insert of a pair
       temporary built from const char* + value
       pointer, exactly the orig console TU shape
       m_mapConsoleVariables.insert(pair<const
       string,ConsoleVariable_s*>(szVarName,ConVar))
       (obj 136 vs orig 114, catch in-body at +0x72
       instead of outlined Catch@00491132). Every
       prior first route used operator[] (R21-R35,
       incl. local string key from const char*) or
       insert(value_type&) with an already-built
       pair; constructing the value_type temporary
       (string from char*, pair copy into _Insert/
       _Buynode's by-value node ctor arg) in this
       caller is the untried instantiation context
       and may outline the catch as orig. Anchor
       not a unit; later anchors keep emitting the
       matched COMDATs, risk bounded to 136. */
    /* B20R44: Register mirrors orig AddVariable 0x491ab0
       exactly (obj _Buynode 136 vs orig 114, catch in-body
       at +0x72 instead of outlined Catch@00491132; R43
       complete-type dose inert). Orig first insert caller:
       char szVarName[256] copy+lowercase, FindVariable
       guard, ConVar=new ConsoleVariable_s with field
       stores, VarChangeFunc() call, then insert(pair
       (szVarName,ConVar)) -- R37 pair came from raw k/v
       with no buffer, no find guard, no allocation/EH
       state in caller. This caller shape is untried;
       anchor not a unit, matched COMDATs keep routes,
       risk bounded to _Buynode staying 136. */
    char szVarName[256];
    int i;
    for (i = 0; i < 255 && k[i]; i++) {
        char c = k[i];
        if (c >= 'A' && c <= 'Z') c = (char)(c - 'A' + 'a');
        szVarName[i] = c;
    }
    szVarName[i] = '\0';
    if (Find(szVarName)) {
        return;
    }
    ConsoleVariable_s *ConVar = new ConsoleVariable_s;
    ConVar->VarType = 0;
    ConVar->VarFlags = 0;
    ConVar->VarPtr = v;
    ConVar->VarChangeFunc = 0;
    if (ConVar->VarChangeFunc) {
        ConVar->VarChangeFunc();
    }
    m.insert(std::pair<const std::string,
                       ConsoleVariable_s *>(szVarName, ConVar));
}
#pragma auto_inline(on)
#pragma optimize("", on)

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
    /* B20R20: address-of anchors for the map<string>
       members removed (obj 136 vs orig 114, catch
       in-body at +0x72).  Prior doses removed the
       early anchor (R13), definition-point pragmas
       (R15), late direct CallBuynode (R16), natural
       insert call (R17) and the exposer definition
       (R18), but these address-of odr-uses of
       insert/erase/lower_bound remained in every
       round -- a non-template odr-use context the
       orig console TU never had, from which VC7.1
       may instantiate the _Tree member chain incl.
       _Buynode with the catch in-section.  The
       bodies still emit via the call anchors below
       (erase/lower_bound natural calls, insert via
       the inline_depth(0) anchor, proven R5), so
       _Buynode's sole route becomes the implicit
       insert/_Insert chain, which may outline the
       catch as Catch@00491132.  uint-map anchors
       unchanged. */
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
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
/* B20R23: operator[] first odr-use at
   inline_depth(1) in its own anchor (obj 136 vs
   orig 114, catch in-body at +0x72 instead of
   outlined Catch@00491132). Every prior first
   route was natural depth (R6/R22), depth 0
   (R10/R21 insert/operator[] anchors) or
   address-of (R10F/R20); removals R13-R20 only
   subtracted routes. Depth 1 is the orig console
   shape exactly: operator[] inlines one level
   into the registering caller, while _Insert and
   _Buynode below it stay out-of-line COMDATs
   reached from that inlined context -- the
   instantiation context that may outline the
   catch. The natural m[k] in StlInstCallAnchors
   is removed so this is the first operator[]
   route; erase/lower_bound anchors and the
   depth-0 insert anchor below are unchanged, so
   the matched COMDATs keep their proven routes.
   Anchor never called. */
/* B20R25: duplicate depth-1 operator[] anchor removed
   (obj 136 vs orig 114, catch in-body at +0x72 instead
   of outlined Catch@00491132). R24 moved the first
   depth-1 operator[] odr-use before the explicit
   instantiation lines, but this identical anchor stayed
   AFTER them (and after basic_string<char>), so a
   post-explicit-instantiation operator[] route -- the
   context every pre-R24 round had -- still exists and
   may be the deferred COMDAT emission context for
   _Buynode. Removing it leaves the R24 first anchor as
   the sole depth-1 route, before any explicit
   instantiation, as in the orig console TU. Anchor was
   never called and is not a unit; erase/lower_bound and
   the depth-0 insert anchor below keep emitting the
   matched COMDATs. Distinct from R13-R20 removals,
   which subtracted routes while no pre-explicit first
   anchor existed. */

void StlInstCallAnchors(CMapStrStl &m, CMapUintStl &u,
                        const CMapStrStl::value_type &v,
                        const CMapUintStl::value_type &w,
                        const std::string &k)
{
    /* B20R17: natural-depth m.insert(v) call anchor
       removed (obj 136 vs orig 114, catch in-body at
       +0x72).  Prior doses removed the early anchor
       (R13), definition-point pragmas (R15) and the late
       direct CallBuynode anchor (R16), but this natural
       /Ob2 insert call -- which inlines insert here and
       odr-uses _Insert/_Buynode from that inlined context,
       a route the orig console TU never had -- remained
       in every round.  Insert still emits via the
       inline_depth(0) anchor below (proven R5) and the
       address-of anchor, so _Buynode's sole chain context
       becomes the depth-0 insert/_Insert path, which may
       outline the catch as Catch@00491132.  Erase and
       lower_bound anchors unchanged. */
    /* B20R22: natural-depth operator[] as the FIRST
       map<string> odr-use in the TU (obj 136 vs orig
       114, catch in-body at +0x72 instead of outlined
       Catch@00491132). R21 added operator[] but under
       inline_depth(0) in the late anchor; R17 removed
       the natural insert call. A natural /Ob2
       operator[] here -- before erase/lower_bound and
       before the depth-0 anchor -- is the orig console
       TU context (register-by-name at default flags),
       never tried as first instantiation route; the
       depth-0 insert anchor below still emits the
       matched insert COMDAT. Anchor never called. */
    m.erase(m.begin());
    m.lower_bound(k);
    u.insert(w);
    u.erase(u.begin());
}

// B20R5: the call-anchors above emitted erase/_Lbound (both
// defined out-of-line in xtree) but NOT insert: _Tree::insert
// is defined in-class in xtree (implicitly inline), so /Ob2
// inlined it into StlInstCallAnchors and no ?insert COMDAT
// was emitted at all.  Orig 0x491870 (369B) / 0x482a60
// (185B) are that insert wrapper standalone (lower_bound loop
// inlined inside it, _Insert called: 0x4913e0 / 0x4828b0),
// while _Insert itself is 429B for the uint map, so the unit
// symbol must be ?insert@?$_Tree@..., not ?_Insert@... and
// not ?insert@?$map@... (map inherits insert from _Tree).
// Lever: call insert from inside #pragma inline_depth(0) so
// it cannot inline into the anchor and cl must emit/call the
// COMDAT body; inlining INSIDE insert (the _Lbound loop) is
// governed by the header definition point, before this
// pragma, so the emitted body should keep the orig shape.
// Result is sunk into a volatile + return value so the call
// cannot be optimized away.  Existing anchors above are
// untouched (erase/lower_bound/_Insert_n/string::insert
// already match through them).
volatile int StlInsertSink; // B20R5

// B20R5/B20R6: _Buynode is protected in _Tree; the
// exposer derived class now lives above the explicit
// instantiation lines (see B20R6 dose there).  The call
// below stays inside this inline_depth(0) region so it
// keeps odr-using the COMDAT without inlining it here.
#pragma inline_depth(0) // B20R5
int StlInsertCallAnchors(CMapStrStl &m, CMapUintStl &u, // B20R5
                         const CMapStrStl::value_type &v,
                         const CMapUintStl::value_type &w,
                         const std::string &k,
                         void *expose)
{
    /* B20R21: operator[] odr-use added BEFORE the
       insert anchor (obj 136 vs orig 114, catch in-body
       at +0x72 instead of outlined Catch@00491132).
       Every prior round reached _Buynode first through
       an insert(pair) anchor (natural R6/R17, depth-0
       R5-, address-of R10F/R20) or a direct _Buynode
       anchor; removals R13-R20 only subtracted routes.
       The orig console TU registers console variables
       by name, i.e. it reaches _Insert/_Buynode through
       map::operator[] (lower_bound + insert of a
       default pair), a first-instantiation context
       never tried here.  Placing m[k] first under the
       same inline_depth(0) makes that chain the first
       odr-use; the insert call below stays so the
       matched insert COMDAT still emits exactly as
       before.  Slot sunk via the sink sum below. */
    ConsoleVariable_s *&slot = m[k];
    std::pair<CMapStrStl::iterator, bool> r1 = m.insert(v); // B20R5
    std::pair<CMapUintStl::iterator, bool> r2 = u.insert(w); // B20R5
    void *node = 0; // B20R5
    /* B20R16: late CallBuynode anchor removed (obj 136
       vs orig 114, catch in-body at +0x72).  Early
       anchor neutralised R13 and definition-point
       pragmas removed R15, but this late inline_depth(0)
       direct call remained a _Buynode odr-use in every
       round since R5 -- a context orig console TU never
       had.  Sole remaining route is insert/_Insert chain
       exactly as orig; _Insert (matched, emitted via
       insert anchors) calls _Buynode so COMDAT must
       still emit, now from implicit chain context that
       outlines catch as Catch@00491132 funclet. */
    (void)expose; // B20R16: no direct _Buynode odr-use
    StlInsertSink = (int)r1.second + (int)r2.second + // B20R5
                    (node != 0) + (r1.first == m.end()) +
                    (r2.first == u.end());
    return StlInsertSink; // B20R5
}
#pragma inline_depth() // B20R5
