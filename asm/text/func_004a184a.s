; __ArrayUnwind @ 0x004a184a, 47 bytes
004a184a  6a 14                    PUSH 0x14
004a184c  68 28 05 4c 00           PUSH 0x4c0528
004a1851  e8 4a 22 00 00           CALL 0x004a3aa0
004a1856  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a185a  ff 4d 10                 DEC dword ptr [EBP + 0x10]
004a185d  78 0e                    JS 0x004a186d
004a185f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a1862  2b 4d 0c                 SUB ECX,dword ptr [EBP + 0xc]
004a1865  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
004a1868  ff 55 14                 CALL dword ptr [EBP + 0x14]
004a186b  eb ed                    JMP 0x004a185a
004a186d  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a1871  e8 65 22 00 00           CALL 0x004a3adb
004a1876  c2 10 00                 RET 0x10
; COMDAT tail: 47 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
004a1879  8b 45 ec 89 45 e4 8b 45 e4 8b 00 89 45 e0 8b 45 
004a1889  e0 81 38 63 73 6d e0 74 10 c7 45 dc 00 00 00 00 
004a1899  8b 45 dc c3 8b 65 e8 eb cb e8 b1 85 00 00 cc 
