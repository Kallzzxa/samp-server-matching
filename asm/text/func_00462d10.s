; FUN_00462d10 @ 0x00462d10, 117 bytes
00462d10  83 ec 50                 SUB ESP,0x50
00462d13  6a 50                    PUSH 0x50
00462d15  8d 44 24 04              LEA EAX,[ESP + 0x4]
00462d19  50                       PUSH EAX
00462d1a  ff 15 40 22 4b 00        CALL dword ptr [0x004b2240]
00462d20  83 f8 ff                 CMP EAX,-0x1
00462d23  74 5a                    JZ 0x00462d7f
00462d25  53                       PUSH EBX
00462d26  8d 4c 24 04              LEA ECX,[ESP + 0x4]
00462d2a  51                       PUSH ECX
00462d2b  ff 15 7c 22 4b 00        CALL dword ptr [0x004b227c]
00462d31  8b d8                    MOV EBX,EAX
00462d33  85 db                    TEST EBX,EBX
00462d35  74 47                    JZ 0x00462d7e
00462d37  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00462d3a  83 38 00                 CMP dword ptr [EAX],0x0
00462d3d  74 3f                    JZ 0x00462d7e
00462d3f  55                       PUSH EBP
00462d40  8b 2d 58 22 4b 00        MOV EBP,dword ptr [0x004b2258]
00462d46  56                       PUSH ESI
00462d47  57                       PUSH EDI
00462d48  8b 7c 24 64              MOV EDI,dword ptr [ESP + 0x64]
00462d4c  33 f6                    XOR ESI,ESI
00462d4e  8b ff                    MOV EDI,EDI
00462d50  83 fe 28                 CMP ESI,0x28
00462d53  7d 26                    JGE 0x00462d7b
00462d55  8b 14 06                 MOV EDX,dword ptr [ESI + EAX*0x1]
00462d58  8b 02                    MOV EAX,dword ptr [EDX]
00462d5a  50                       PUSH EAX
00462d5b  ff d5                    CALL EBP
00462d5d  8b d7                    MOV EDX,EDI
00462d5f  90                       NOP
00462d60  8a 08                    MOV CL,byte ptr [EAX]
00462d62  40                       INC EAX
00462d63  88 0a                    MOV byte ptr [EDX],CL
00462d65  42                       INC EDX
00462d66  84 c9                    TEST CL,CL
00462d68  75 f6                    JNZ 0x00462d60
00462d6a  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
00462d6d  8b 4c 06 04              MOV ECX,dword ptr [ESI + EAX*0x1 + 0x4]
00462d71  83 c6 04                 ADD ESI,0x4
00462d74  83 c7 10                 ADD EDI,0x10
00462d77  85 c9                    TEST ECX,ECX
00462d79  75 d5                    JNZ 0x00462d50
00462d7b  5f                       POP EDI
00462d7c  5e                       POP ESI
00462d7d  5d                       POP EBP
00462d7e  5b                       POP EBX
00462d7f  83 c4 50                 ADD ESP,0x50
00462d82  c2 04 00                 RET 0x4
