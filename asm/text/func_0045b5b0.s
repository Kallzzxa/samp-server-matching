; FUN_0045b5b0 @ 0x0045b5b0, 50 bytes
0045b5b0  56                       PUSH ESI
0045b5b1  8b f1                    MOV ESI,ECX
0045b5b3  8b 06                    MOV EAX,dword ptr [ESI]
0045b5b5  57                       PUSH EDI
0045b5b6  50                       PUSH EAX
0045b5b7  e8 ac 5d 04 00           CALL 0x004a1368
0045b5bc  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0045b5c0  8d 0c fd 00 00 00 00     LEA ECX,[EDI*0x8 + 0x0]
0045b5c7  51                       PUSH ECX
0045b5c8  e8 24 5d 04 00           CALL 0x004a12f1
0045b5cd  83 c4 08                 ADD ESP,0x8
0045b5d0  89 06                    MOV dword ptr [ESI],EAX
0045b5d2  89 7e 0c                 MOV dword ptr [ESI + 0xc],EDI
0045b5d5  33 c0                    XOR EAX,EAX
0045b5d7  5f                       POP EDI
0045b5d8  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045b5db  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b5de  5e                       POP ESI
0045b5df  c2 04 00                 RET 0x4
