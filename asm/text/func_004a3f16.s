; __ftbuf @ 0x004a3f16, 42 bytes
004a3f16  83 7c 24 04 00           CMP dword ptr [ESP + 0x4],0x0
004a3f1b  74 22                    JZ 0x004a3f3f
004a3f1d  56                       PUSH ESI
004a3f1e  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004a3f22  f6 46 0d 10              TEST byte ptr [ESI + 0xd],0x10
004a3f26  74 16                    JZ 0x004a3f3e
004a3f28  56                       PUSH ESI
004a3f29  e8 a6 b2 ff ff           CALL 0x0049f1d4
004a3f2e  80 66 0d ee              AND byte ptr [ESI + 0xd],0xee
004a3f32  83 66 18 00              AND dword ptr [ESI + 0x18],0x0
004a3f36  83 26 00                 AND dword ptr [ESI],0x0
004a3f39  83 66 08 00              AND dword ptr [ESI + 0x8],0x0
004a3f3d  59                       POP ECX
004a3f3e  5e                       POP ESI
004a3f3f  c3                       RET
