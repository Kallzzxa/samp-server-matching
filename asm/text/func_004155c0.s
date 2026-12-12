; FUN_004155c0 @ 0x004155c0, 66 bytes
004155c0  51                       PUSH ECX
004155c1  56                       PUSH ESI
004155c2  57                       PUSH EDI
004155c3  33 ff                    XOR EDI,EDI
004155c5  8b f0                    MOV ESI,EAX
004155c7  89 3b                    MOV dword ptr [EBX],EDI
004155c9  80 3e 00                 CMP byte ptr [ESI],0x0
004155cc  74 2e                    JZ 0x004155fc
004155ce  8b ff                    MOV EDI,EDI
004155d0  8d 44 24 08              LEA EAX,[ESP + 0x8]
004155d4  50                       PUSH EAX
004155d5  8b c6                    MOV EAX,ESI
004155d7  e8 54 b4 ff ff           CALL 0x00410a30
004155dc  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
004155e0  83 c4 04                 ADD ESP,0x4
004155e3  81 f9 85 00 00 00        CMP ECX,0x85
004155e9  74 0f                    JZ 0x004155fa
004155eb  03 f0                    ADD ESI,EAX
004155ed  03 f8                    ADD EDI,EAX
004155ef  80 3e 00                 CMP byte ptr [ESI],0x0
004155f2  75 dc                    JNZ 0x004155d0
004155f4  8b c7                    MOV EAX,EDI
004155f6  5f                       POP EDI
004155f7  5e                       POP ESI
004155f8  59                       POP ECX
004155f9  c3                       RET
004155fa  89 03                    MOV dword ptr [EBX],EAX
004155fc  8b c7                    MOV EAX,EDI
004155fe  5f                       POP EDI
004155ff  5e                       POP ESI
00415600  59                       POP ECX
00415601  c3                       RET
