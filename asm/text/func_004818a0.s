; FUN_004818a0 @ 0x004818a0, 106 bytes
004818a0  56                       PUSH ESI
004818a1  57                       PUSH EDI
004818a2  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
004818a6  85 ff                    TEST EDI,EDI
004818a8  8b f1                    MOV ESI,ECX
004818aa  75 1f                    JNZ 0x004818cb
004818ac  8b 06                    MOV EAX,dword ptr [ESI]
004818ae  85 c0                    TEST EAX,EAX
004818b0  74 0b                    JZ 0x004818bd
004818b2  50                       PUSH EAX
004818b3  e8 ae dd 01 00           CALL 0x0049f666
004818b8  83 c4 04                 ADD ESP,0x4
004818bb  89 3e                    MOV dword ptr [ESI],EDI
004818bd  5f                       POP EDI
004818be  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
004818c5  b0 01                    MOV AL,0x1
004818c7  5e                       POP ESI
004818c8  c2 04 00                 RET 0x4
004818cb  8b 0e                    MOV ECX,dword ptr [ESI]
004818cd  8d 04 bd 00 00 00 00     LEA EAX,[EDI*0x4 + 0x0]
004818d4  50                       PUSH EAX
004818d5  51                       PUSH ECX
004818d6  e8 5a f7 01 00           CALL 0x004a1035
004818db  83 c4 08                 ADD ESP,0x8
004818de  85 c0                    TEST EAX,EAX
004818e0  75 07                    JNZ 0x004818e9
004818e2  5f                       POP EDI
004818e3  32 c0                    XOR AL,AL
004818e5  5e                       POP ESI
004818e6  c2 04 00                 RET 0x4
004818e9  89 06                    MOV dword ptr [ESI],EAX
004818eb  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004818ee  3b c7                    CMP EAX,EDI
004818f0  73 0e                    JNC 0x00481900
004818f2  8b 16                    MOV EDX,dword ptr [ESI]
004818f4  c7 04 82 00 00 00 00     MOV dword ptr [EDX + EAX*0x4],0x0
004818fb  40                       INC EAX
004818fc  3b c7                    CMP EAX,EDI
004818fe  75 f2                    JNZ 0x004818f2
00481900  89 7e 04                 MOV dword ptr [ESI + 0x4],EDI
00481903  5f                       POP EDI
00481904  b0 01                    MOV AL,0x1
00481906  5e                       POP ESI
00481907  c2 04 00                 RET 0x4
