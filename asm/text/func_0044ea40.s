; FUN_0044ea40 @ 0x0044ea40, 50 bytes
0044ea40  56                       PUSH ESI
0044ea41  8b f1                    MOV ESI,ECX
0044ea43  8b 06                    MOV EAX,dword ptr [ESI]
0044ea45  57                       PUSH EDI
0044ea46  50                       PUSH EAX
0044ea47  e8 1c 29 05 00           CALL 0x004a1368
0044ea4c  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0044ea50  8d 0c bd 00 00 00 00     LEA ECX,[EDI*0x4 + 0x0]
0044ea57  51                       PUSH ECX
0044ea58  e8 94 28 05 00           CALL 0x004a12f1
0044ea5d  83 c4 08                 ADD ESP,0x8
0044ea60  89 06                    MOV dword ptr [ESI],EAX
0044ea62  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
0044ea65  33 c0                    XOR EAX,EAX
0044ea67  5f                       POP EDI
0044ea68  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0044ea6b  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044ea6e  5e                       POP ESI
0044ea6f  c2 04 00                 RET 0x4
