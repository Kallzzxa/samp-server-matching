; FUN_00475830 @ 0x00475830, 197 bytes
00475830  53                       PUSH EBX
00475831  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
00475835  66 8b 43 04              MOV AX,word ptr [EBX + 0x4]
00475839  66 3d e8 03              CMP AX,0x3e8
0047583d  56                       PUSH ESI
0047583e  0f 83 ac 00 00 00        JNC 0x004758f0
00475844  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
0047584a  8b 72 08                 MOV ESI,dword ptr [EDX + 0x8]
0047584d  0f b7 c8                 MOVZX ECX,AX
00475850  8b 8c 8e e4 4d 02 00     MOV ECX,dword ptr [ESI + ECX*0x4 + 0x24de4]
00475857  85 c9                    TEST ECX,ECX
00475859  0f 84 91 00 00 00        JZ 0x004758f0
0047585f  66 8b 4b 08              MOV CX,word ptr [EBX + 0x8]
00475863  66 81 f9 d0 07           CMP CX,0x7d0
00475868  0f 83 82 00 00 00        JNC 0x004758f0
0047586e  66 3d e8 03              CMP AX,0x3e8
00475872  73 7c                    JNC 0x004758f0
00475874  8b 52 14                 MOV EDX,dword ptr [EDX + 0x14]
00475877  0f b7 c0                 MOVZX EAX,AX
0047587a  05 e9 03 00 00           ADD EAX,0x3e9
0047587f  69 c0 d0 07 00 00        IMUL EAX,EAX,0x7d0
00475885  0f b7 c9                 MOVZX ECX,CX
00475888  03 c1                    ADD EAX,ECX
0047588a  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0047588d  85 c9                    TEST ECX,ECX
0047588f  74 5f                    JZ 0x004758f0
00475891  57                       PUSH EDI
00475892  e8 29 80 02 00           CALL 0x0049d8c0
00475897  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
0047589a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0047589e  8b f0                    MOV ESI,EAX
004758a0  8d 44 24 14              LEA EAX,[ESP + 0x14]
004758a4  50                       PUSH EAX
004758a5  51                       PUSH ECX
004758a6  57                       PUSH EDI
004758a7  e8 54 d8 f8 ff           CALL 0x00403100
004758ac  8b 16                    MOV EDX,dword ptr [ESI]
004758ae  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004758b2  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004758b6  89 10                    MOV dword ptr [EAX],EDX
004758b8  8b 53 10                 MOV EDX,dword ptr [EBX + 0x10]
004758bb  51                       PUSH ECX
004758bc  52                       PUSH EDX
004758bd  57                       PUSH EDI
004758be  e8 3d d8 f8 ff           CALL 0x00403100
004758c3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004758c6  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004758ca  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
004758ce  89 01                    MOV dword ptr [ECX],EAX
004758d0  8b 43 14                 MOV EAX,dword ptr [EBX + 0x14]
004758d3  52                       PUSH EDX
004758d4  50                       PUSH EAX
004758d5  57                       PUSH EDI
004758d6  e8 25 d8 f8 ff           CALL 0x00403100
004758db  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
004758de  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004758e2  83 c4 24                 ADD ESP,0x24
004758e5  5f                       POP EDI
004758e6  5e                       POP ESI
004758e7  89 0a                    MOV dword ptr [EDX],ECX
004758e9  b8 01 00 00 00           MOV EAX,0x1
004758ee  5b                       POP EBX
004758ef  c3                       RET
004758f0  5e                       POP ESI
004758f1  33 c0                    XOR EAX,EAX
004758f3  5b                       POP EBX
004758f4  c3                       RET
