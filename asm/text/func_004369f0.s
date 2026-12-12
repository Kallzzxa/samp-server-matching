; FUN_004369f0 @ 0x004369f0, 93 bytes
004369f0  51                       PUSH ECX
004369f1  85 c0                    TEST EAX,EAX
004369f3  57                       PUSH EDI
004369f4  8b f9                    MOV EDI,ECX
004369f6  75 08                    JNZ 0x00436a00
004369f8  b8 07 00 00 00           MOV EAX,0x7
004369fd  5f                       POP EDI
004369fe  59                       POP ECX
004369ff  c3                       RET
00436a00  6a 00                    PUSH 0x0
00436a02  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00436a06  51                       PUSH ECX
00436a07  6a ff                    PUSH -0x1
00436a09  50                       PUSH EAX
00436a0a  56                       PUSH ESI
00436a0b  e8 60 f7 ff ff           CALL 0x00436170
00436a10  83 c4 14                 ADD ESP,0x14
00436a13  85 c0                    TEST EAX,EAX
00436a15  74 1a                    JZ 0x00436a31
00436a17  56                       PUSH ESI
00436a18  e8 63 c6 fe ff           CALL 0x00423080
00436a1d  50                       PUSH EAX
00436a1e  8b c6                    MOV EAX,ESI
00436a20  e8 2b 71 fe ff           CALL 0x0041db50
00436a25  56                       PUSH ESI
00436a26  e8 d5 c6 fe ff           CALL 0x00423100
00436a2b  83 c4 0c                 ADD ESP,0xc
00436a2e  5f                       POP EDI
00436a2f  59                       POP ECX
00436a30  c3                       RET
00436a31  53                       PUSH EBX
00436a32  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00436a36  53                       PUSH EBX
00436a37  e8 94 ac 00 00           CALL 0x004416d0
00436a3c  57                       PUSH EDI
00436a3d  8b c3                    MOV EAX,EBX
00436a3f  8b ce                    MOV ECX,ESI
00436a41  e8 1a bf ff ff           CALL 0x00432960
00436a46  83 c4 08                 ADD ESP,0x8
00436a49  5b                       POP EBX
00436a4a  5f                       POP EDI
00436a4b  59                       POP ECX
00436a4c  c3                       RET
