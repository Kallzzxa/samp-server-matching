; FUN_00482f40 @ 0x00482f40, 140 bytes
00482f40  83 ec 10                 SUB ESP,0x10
00482f43  56                       PUSH ESI
00482f44  57                       PUSH EDI
00482f45  8b f9                    MOV EDI,ECX
00482f47  8b 77 0c                 MOV ESI,dword ptr [EDI + 0xc]
00482f4a  46                       INC ESI
00482f4b  68 1b 01 00 00           PUSH 0x11b
00482f50  89 77 0c                 MOV dword ptr [EDI + 0xc],ESI
00482f53  e8 99 e3 01 00           CALL 0x004a12f1
00482f58  8b f0                    MOV ESI,EAX
00482f5a  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00482f5e  68 ff 00 00 00           PUSH 0xff
00482f63  50                       PUSH EAX
00482f64  56                       PUSH ESI
00482f65  e8 06 ea 01 00           CALL 0x004a1970
00482f6a  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00482f6e  8b 4c 24 34              MOV ECX,dword ptr [ESP + 0x34]
00482f72  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00482f76  89 8e 07 01 00 00        MOV dword ptr [ESI + 0x107],ECX
00482f7c  89 86 ff 00 00 00        MOV dword ptr [ESI + 0xff],EAX
00482f82  89 86 03 01 00 00        MOV dword ptr [ESI + 0x103],EAX
00482f88  33 c0                    XOR EAX,EAX
00482f8a  83 c4 10                 ADD ESP,0x10
00482f8d  89 96 0f 01 00 00        MOV dword ptr [ESI + 0x10f],EDX
00482f93  8d 4c 24 08              LEA ECX,[ESP + 0x8]
00482f97  51                       PUSH ECX
00482f98  89 86 13 01 00 00        MOV dword ptr [ESI + 0x113],EAX
00482f9e  89 86 0b 01 00 00        MOV dword ptr [ESI + 0x10b],EAX
00482fa4  89 86 17 01 00 00        MOV dword ptr [ESI + 0x117],EAX
00482faa  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00482fad  8d 54 24 14              LEA EDX,[ESP + 0x14]
00482fb1  52                       PUSH EDX
00482fb2  8b cf                    MOV ECX,EDI
00482fb4  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00482fb8  89 74 24 14              MOV dword ptr [ESP + 0x14],ESI
00482fbc  e8 9f fa ff ff           CALL 0x00482a60
00482fc1  8b 47 0c                 MOV EAX,dword ptr [EDI + 0xc]
00482fc4  5f                       POP EDI
00482fc5  5e                       POP ESI
00482fc6  83 c4 10                 ADD ESP,0x10
00482fc9  c2 10 00                 RET 0x10
