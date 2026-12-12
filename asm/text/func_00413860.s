; FUN_00413860 @ 0x00413860, 120 bytes
00413860  66 83 7f 18 00           CMP word ptr [EDI + 0x18],0x0
00413865  56                       PUSH ESI
00413866  75 23                    JNZ 0x0041388b
00413868  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0041386b  b9 f8 03 00 00           MOV ECX,0x3f8
00413870  e8 bb f0 ff ff           CALL 0x00412930
00413875  85 c0                    TEST EAX,EAX
00413877  74 5d                    JZ 0x004138d6
00413879  8b 0f                    MOV ECX,dword ptr [EDI]
0041387b  89 08                    MOV dword ptr [EAX],ECX
0041387d  89 07                    MOV dword ptr [EDI],EAX
0041387f  83 c0 08                 ADD EAX,0x8
00413882  89 47 10                 MOV dword ptr [EDI + 0x10],EAX
00413885  66 c7 47 18 3f 00        MOV word ptr [EDI + 0x18],0x3f
0041388b  8b 47 10                 MOV EAX,dword ptr [EDI + 0x10]
0041388e  66 ff 4f 18              DEC word ptr [EDI + 0x18]
00413892  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00413896  8d 50 10                 LEA EDX,[EAX + 0x10]
00413899  89 57 10                 MOV dword ptr [EDI + 0x10],EDX
0041389c  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004138a0  89 30                    MOV dword ptr [EAX],ESI
004138a2  89 50 04                 MOV dword ptr [EAX + 0x4],EDX
004138a5  c7 40 08 00 00 00 00     MOV dword ptr [EAX + 0x8],0x0
004138ac  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004138af  85 c9                    TEST ECX,ECX
004138b1  74 1d                    JZ 0x004138d0
004138b3  80 7f 1a 00              CMP byte ptr [EDI + 0x1a],0x0
004138b7  74 0f                    JZ 0x004138c8
004138b9  3b 51 04                 CMP EDX,dword ptr [ECX + 0x4]
004138bc  7f 0a                    JG 0x004138c8
004138be  7c 04                    JL 0x004138c4
004138c0  3b 31                    CMP ESI,dword ptr [ECX]
004138c2  77 04                    JA 0x004138c8
004138c4  c6 47 1a 00              MOV byte ptr [EDI + 0x1a],0x0
004138c8  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
004138cb  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
004138ce  5e                       POP ESI
004138cf  c3                       RET
004138d0  89 47 08                 MOV dword ptr [EDI + 0x8],EAX
004138d3  89 47 0c                 MOV dword ptr [EDI + 0xc],EAX
004138d6  5e                       POP ESI
004138d7  c3                       RET
