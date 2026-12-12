; FUN_00488d40 @ 0x00488d40, 91 bytes
00488d40  56                       PUSH ESI
00488d41  57                       PUSH EDI
00488d42  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00488d46  57                       PUSH EDI
00488d47  8b f1                    MOV ESI,ECX
00488d49  e8 f2 fd ff ff           CALL 0x00488b40
00488d4e  0f b7 ff                 MOVZX EDI,DI
00488d51  8b 84 be 00 04 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x400]
00488d58  85 c0                    TEST EAX,EAX
00488d5a  74 14                    JZ 0x00488d70
00488d5c  50                       PUSH EAX
00488d5d  e8 04 69 01 00           CALL 0x0049f666
00488d62  83 c4 04                 ADD ESP,0x4
00488d65  c7 84 be 00 04 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x400],0x0
00488d70  8b 84 be 00 08 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x800]
00488d77  85 c0                    TEST EAX,EAX
00488d79  74 14                    JZ 0x00488d8f
00488d7b  50                       PUSH EAX
00488d7c  e8 e5 68 01 00           CALL 0x0049f666
00488d81  83 c4 04                 ADD ESP,0x4
00488d84  c7 84 be 00 08 00 00 00 00 00 00 MOV dword ptr [ESI + EDI*0x4 + 0x800],0x0
00488d8f  c7 04 be 00 00 00 00     MOV dword ptr [ESI + EDI*0x4],0x0
00488d96  5f                       POP EDI
00488d97  5e                       POP ESI
00488d98  c2 04 00                 RET 0x4
