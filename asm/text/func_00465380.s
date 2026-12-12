; FUN_00465380 @ 0x00465380, 216 bytes
00465380  6a ff                    PUSH -0x1
00465382  68 2b 14 4b 00           PUSH 0x4b142b
00465387  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046538d  50                       PUSH EAX
0046538e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00465395  51                       PUSH ECX
00465396  56                       PUSH ESI
00465397  57                       PUSH EDI
00465398  8b f9                    MOV EDI,ECX
0046539a  be 01 00 00 00           MOV ESI,0x1
0046539f  90                       NOP
004653a0  0f b7 c6                 MOVZX EAX,SI
004653a3  8b 8c 87 40 43 f4 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0xf44340]
004653aa  85 c9                    TEST ECX,ECX
004653ac  75 0b                    JNZ 0x004653b9
004653ae  8b 8c 87 00 12 7a 00     MOV ECX,dword ptr [EDI + EAX*0x4 + 0x7a1200]
004653b5  85 c9                    TEST ECX,ECX
004653b7  74 1f                    JZ 0x004653d8
004653b9  46                       INC ESI
004653ba  66 81 fe d0 07           CMP SI,0x7d0
004653bf  75 df                    JNZ 0x004653a0
004653c1  5f                       POP EDI
004653c2  66 0d ff ff              OR AX,0xffff
004653c6  5e                       POP ESI
004653c7  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
004653cb  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
004653d2  83 c4 10                 ADD ESP,0x10
004653d5  c2 10 00                 RET 0x10
004653d8  66 81 fe d0 07           CMP SI,0x7d0
004653dd  74 e2                    JZ 0x004653c1
004653df  68 75 0e 00 00           PUSH 0xe75
004653e4  e8 08 bf 03 00           CALL 0x004a12f1
004653e9  83 c4 04                 ADD ESP,0x4
004653ec  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
004653f0  85 c0                    TEST EAX,EAX
004653f2  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
004653fa  74 1d                    JZ 0x00465419
004653fc  8b 4c 24 28              MOV ECX,dword ptr [ESP + 0x28]
00465400  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
00465404  51                       PUSH ECX
00465405  8b 4c 24 24              MOV ECX,dword ptr [ESP + 0x24]
00465409  52                       PUSH EDX
0046540a  8b 54 24 24              MOV EDX,dword ptr [ESP + 0x24]
0046540e  51                       PUSH ECX
0046540f  52                       PUSH EDX
00465410  8b c8                    MOV ECX,EAX
00465412  e8 59 83 03 00           CALL 0x0049d770
00465417  eb 02                    JMP 0x0046541b
00465419  33 c0                    XOR EAX,EAX
0046541b  85 c0                    TEST EAX,EAX
0046541d  0f b7 ce                 MOVZX ECX,SI
00465420  89 84 8f 80 62 f4 00     MOV dword ptr [EDI + ECX*0x4 + 0xf46280],EAX
00465427  74 98                    JZ 0x004653c1
00465429  66 89 30                 MOV word ptr [EAX],SI
0046542c  c7 84 8f 40 43 f4 00 01 00 00 00 MOV dword ptr [EDI + ECX*0x4 + 0xf44340],0x1
00465437  c7 84 8f 00 12 7a 00 00 00 00 00 MOV dword ptr [EDI + ECX*0x4 + 0x7a1200],0x0
00465442  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
00465446  5f                       POP EDI
00465447  66 8b c6                 MOV AX,SI
0046544a  5e                       POP ESI
0046544b  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00465452  83 c4 10                 ADD ESP,0x10
00465455  c2 10 00                 RET 0x10
