; FUN_00483a20 @ 0x00483a20, 116 bytes
00483a20  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00483a24  56                       PUSH ESI
00483a25  57                       PUSH EDI
00483a26  0f b7 f8                 MOVZX EDI,AX
00483a29  8b f1                    MOV ESI,ECX
00483a2b  8a 8c 37 3d 05 00 00     MOV CL,byte ptr [EDI + ESI*0x1 + 0x53d]
00483a32  84 c9                    TEST CL,CL
00483a34  74 59                    JZ 0x00483a8f
00483a36  8b 15 38 c4 4f 00        MOV EDX,dword ptr [0x004fc438]
00483a3c  33 c9                    XOR ECX,ECX
00483a3e  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00483a45  53                       PUSH EBX
00483a46  51                       PUSH ECX
00483a47  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
00483a4a  50                       PUSH EAX
00483a4b  e8 10 41 fe ff           CALL 0x00467b60
00483a50  c6 84 37 3d 05 00 00 00  MOV byte ptr [EDI + ESI*0x1 + 0x53d],0x0
00483a58  ff 8e c9 2c 00 00        DEC dword ptr [ESI + 0x2cc9]
00483a5e  a1 38 c4 4f 00           MOV EAX,[0x004fc438]
00483a63  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
00483a66  85 c9                    TEST ECX,ECX
00483a68  8b 18                    MOV EBX,dword ptr [EAX]
00483a6a  74 0e                    JZ 0x00483a7a
00483a6c  0f b7 86 53 2d 00 00     MOVZX EAX,word ptr [ESI + 0x2d53]
00483a73  50                       PUSH EAX
00483a74  57                       PUSH EDI
00483a75  e8 a6 86 fe ff           CALL 0x0046c120
00483a7a  85 db                    TEST EBX,EBX
00483a7c  74 10                    JZ 0x00483a8e
00483a7e  0f b7 8e 53 2d 00 00     MOVZX ECX,word ptr [ESI + 0x2d53]
00483a85  51                       PUSH ECX
00483a86  57                       PUSH EDI
00483a87  8b cb                    MOV ECX,EBX
00483a89  e8 82 b2 fe ff           CALL 0x0046ed10
00483a8e  5b                       POP EBX
00483a8f  5f                       POP EDI
00483a90  5e                       POP ESI
00483a91  c2 04 00                 RET 0x4
