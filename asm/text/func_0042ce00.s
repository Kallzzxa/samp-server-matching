; FUN_0042ce00 @ 0x0042ce00, 178 bytes
0042ce00  83 ec 08                 SUB ESP,0x8
0042ce03  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0042ce07  53                       PUSH EBX
0042ce08  57                       PUSH EDI
0042ce09  8b 38                    MOV EDI,dword ptr [EAX]
0042ce0b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042ce0e  33 db                    XOR EBX,EBX
0042ce10  3b c3                    CMP EAX,EBX
0042ce12  89 5c 24 08              MOV dword ptr [ESP + 0x8],EBX
0042ce16  0f 8e 90 00 00 00        JLE 0x0042ceac
0042ce1c  55                       PUSH EBP
0042ce1d  56                       PUSH ESI
0042ce1e  8b ff                    MOV EDI,EDI
0042ce20  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
0042ce23  8b 74 19 04              MOV ESI,dword ptr [ECX + EBX*0x1 + 0x4]
0042ce27  33 ed                    XOR EBP,EBP
0042ce29  85 f6                    TEST ESI,ESI
0042ce2b  74 66                    JZ 0x0042ce93
0042ce2d  8b ce                    MOV ECX,ESI
0042ce2f  e8 3c 02 fe ff           CALL 0x0040d070
0042ce34  85 c0                    TEST EAX,EAX
0042ce36  75 23                    JNZ 0x0042ce5b
0042ce38  50                       PUSH EAX
0042ce39  56                       PUSH ESI
0042ce3a  e8 41 af ff ff           CALL 0x00427d80
0042ce3f  83 c4 08                 ADD ESP,0x8
0042ce42  83 f8 07                 CMP EAX,0x7
0042ce45  74 07                    JZ 0x0042ce4e
0042ce47  3d 0a 0c 00 00           CMP EAX,0xc0a
0042ce4c  75 04                    JNZ 0x0042ce52
0042ce4e  c6 47 1e 01              MOV byte ptr [EDI + 0x1e],0x1
0042ce52  85 c0                    TEST EAX,EAX
0042ce54  75 54                    JNZ 0x0042ceaa
0042ce56  bd 01 00 00 00           MOV EBP,0x1
0042ce5b  8d 54 24 14              LEA EDX,[ESP + 0x14]
0042ce5f  52                       PUSH EDX
0042ce60  6a 01                    PUSH 0x1
0042ce62  8b c6                    MOV EAX,ESI
0042ce64  e8 87 01 fe ff           CALL 0x0040cff0
0042ce69  8b 47 08                 MOV EAX,dword ptr [EDI + 0x8]
0042ce6c  8b 4c 18 0c              MOV ECX,dword ptr [EAX + EBX*0x1 + 0xc]
0042ce70  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
0042ce74  8b 01                    MOV EAX,dword ptr [ECX]
0042ce76  83 c4 08                 ADD ESP,0x8
0042ce79  3b d0                    CMP EDX,EAX
0042ce7b  74 0b                    JZ 0x0042ce88
0042ce7d  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042ce81  c7 40 04 11 00 00 00     MOV dword ptr [EAX + 0x4],0x11
0042ce88  85 ed                    TEST EBP,EBP
0042ce8a  74 07                    JZ 0x0042ce93
0042ce8c  8b c6                    MOV EAX,ESI
0042ce8e  e8 4d de ff ff           CALL 0x0042ace0
0042ce93  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042ce97  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
0042ce9a  40                       INC EAX
0042ce9b  83 c3 10                 ADD EBX,0x10
0042ce9e  3b c1                    CMP EAX,ECX
0042cea0  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0042cea4  0f 8c 76 ff ff ff        JL 0x0042ce20
0042ceaa  5e                       POP ESI
0042ceab  5d                       POP EBP
0042ceac  5f                       POP EDI
0042cead  5b                       POP EBX
0042ceae  83 c4 08                 ADD ESP,0x8
0042ceb1  c3                       RET
