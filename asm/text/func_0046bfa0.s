; FUN_0046bfa0 @ 0x0046bfa0, 122 bytes
0046bfa0  51                       PUSH ECX
0046bfa1  53                       PUSH EBX
0046bfa2  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046bfa6  55                       PUSH EBP
0046bfa7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046bfab  56                       PUSH ESI
0046bfac  57                       PUSH EDI
0046bfad  8b f9                    MOV EDI,ECX
0046bfaf  c7 44 24 10 01 00 00 00  MOV dword ptr [ESP + 0x10],0x1
0046bfb7  33 f6                    XOR ESI,ESI
0046bfb9  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0046bfc0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bfc3  85 c0                    TEST EAX,EAX
0046bfc5  74 41                    JZ 0x0046c008
0046bfc7  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046bfcb  51                       PUSH ECX
0046bfcc  68 ec bd 4b 00           PUSH 0x4bbdec
0046bfd1  50                       PUSH EAX
0046bfd2  e8 39 57 f9 ff           CALL 0x00401710
0046bfd7  83 c4 0c                 ADD ESP,0xc
0046bfda  85 c0                    TEST EAX,EAX
0046bfdc  75 2a                    JNZ 0x0046c008
0046bfde  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bfe1  53                       PUSH EBX
0046bfe2  52                       PUSH EDX
0046bfe3  e8 68 5c f9 ff           CALL 0x00401c50
0046bfe8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bfeb  55                       PUSH EBP
0046bfec  50                       PUSH EAX
0046bfed  e8 5e 5c f9 ff           CALL 0x00401c50
0046bff2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046bff6  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bff9  51                       PUSH ECX
0046bffa  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046bffe  52                       PUSH EDX
0046bfff  50                       PUSH EAX
0046c000  e8 8b 5c f9 ff           CALL 0x00401c90
0046c005  83 c4 1c                 ADD ESP,0x1c
0046c008  46                       INC ESI
0046c009  83 fe 10                 CMP ESI,0x10
0046c00c  7c b2                    JL 0x0046bfc0
0046c00e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c012  5f                       POP EDI
0046c013  5e                       POP ESI
0046c014  5d                       POP EBP
0046c015  5b                       POP EBX
0046c016  59                       POP ECX
0046c017  c2 08 00                 RET 0x8
