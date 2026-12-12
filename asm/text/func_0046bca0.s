; FUN_0046bca0 @ 0x0046bca0, 154 bytes
0046bca0  83 ec 08                 SUB ESP,0x8
0046bca3  53                       PUSH EBX
0046bca4  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046bca8  55                       PUSH EBP
0046bca9  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
0046bcad  56                       PUSH ESI
0046bcae  b8 01 00 00 00           MOV EAX,0x1
0046bcb3  57                       PUSH EDI
0046bcb4  8b f9                    MOV EDI,ECX
0046bcb6  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
0046bcba  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0046bcbe  33 f6                    XOR ESI,ESI
0046bcc0  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bcc3  85 c0                    TEST EAX,EAX
0046bcc5  74 5f                    JZ 0x0046bd26
0046bcc7  8d 4c 24 24              LEA ECX,[ESP + 0x24]
0046bccb  51                       PUSH ECX
0046bccc  68 90 bd 4b 00           PUSH 0x4bbd90
0046bcd1  50                       PUSH EAX
0046bcd2  e8 39 5a f9 ff           CALL 0x00401710
0046bcd7  83 c4 0c                 ADD ESP,0xc
0046bcda  85 c0                    TEST EAX,EAX
0046bcdc  75 48                    JNZ 0x0046bd26
0046bcde  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bce1  53                       PUSH EBX
0046bce2  52                       PUSH EDX
0046bce3  e8 68 5f f9 ff           CALL 0x00401c50
0046bce8  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046bceb  55                       PUSH EBP
0046bcec  50                       PUSH EAX
0046bced  e8 5e 5f f9 ff           CALL 0x00401c50
0046bcf2  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046bcf6  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bcf9  51                       PUSH ECX
0046bcfa  52                       PUSH EDX
0046bcfb  e8 50 5f f9 ff           CALL 0x00401c50
0046bd00  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046bd04  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046bd07  50                       PUSH EAX
0046bd08  8d 4c 24 2c              LEA ECX,[ESP + 0x2c]
0046bd0c  51                       PUSH ECX
0046bd0d  52                       PUSH EDX
0046bd0e  e8 7d 5f f9 ff           CALL 0x00401c90
0046bd13  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
0046bd17  83 c4 24                 ADD ESP,0x24
0046bd1a  85 c0                    TEST EAX,EAX
0046bd1c  75 08                    JNZ 0x0046bd26
0046bd1e  c7 44 24 14 00 00 00 00  MOV dword ptr [ESP + 0x14],0x0
0046bd26  46                       INC ESI
0046bd27  83 fe 10                 CMP ESI,0x10
0046bd2a  7c 94                    JL 0x0046bcc0
0046bd2c  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046bd30  5f                       POP EDI
0046bd31  5e                       POP ESI
0046bd32  5d                       POP EBP
0046bd33  5b                       POP EBX
0046bd34  83 c4 08                 ADD ESP,0x8
0046bd37  c2 0c 00                 RET 0xc
