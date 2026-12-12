; FUN_0046c640 @ 0x0046c640, 132 bytes
0046c640  51                       PUSH ECX
0046c641  53                       PUSH EBX
0046c642  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0046c646  55                       PUSH EBP
0046c647  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046c64b  56                       PUSH ESI
0046c64c  33 f6                    XOR ESI,ESI
0046c64e  57                       PUSH EDI
0046c64f  8b f9                    MOV EDI,ECX
0046c651  89 74 24 10              MOV dword ptr [ESP + 0x10],ESI
0046c655  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c658  85 c0                    TEST EAX,EAX
0046c65a  74 49                    JZ 0x0046c6a5
0046c65c  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046c660  51                       PUSH ECX
0046c661  68 c8 be 4b 00           PUSH 0x4bbec8
0046c666  50                       PUSH EAX
0046c667  e8 a4 50 f9 ff           CALL 0x00401710
0046c66c  83 c4 0c                 ADD ESP,0xc
0046c66f  85 c0                    TEST EAX,EAX
0046c671  75 32                    JNZ 0x0046c6a5
0046c673  8b 14 b7                 MOV EDX,dword ptr [EDI + ESI*0x4]
0046c676  53                       PUSH EBX
0046c677  52                       PUSH EDX
0046c678  e8 d3 55 f9 ff           CALL 0x00401c50
0046c67d  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c680  55                       PUSH EBP
0046c681  50                       PUSH EAX
0046c682  e8 c9 55 f9 ff           CALL 0x00401c50
0046c687  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0046c68b  8b 04 b7                 MOV EAX,dword ptr [EDI + ESI*0x4]
0046c68e  51                       PUSH ECX
0046c68f  8d 54 24 24              LEA EDX,[ESP + 0x24]
0046c693  52                       PUSH EDX
0046c694  50                       PUSH EAX
0046c695  e8 f6 55 f9 ff           CALL 0x00401c90
0046c69a  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
0046c69e  83 c4 1c                 ADD ESP,0x1c
0046c6a1  85 c0                    TEST EAX,EAX
0046c6a3  75 12                    JNZ 0x0046c6b7
0046c6a5  46                       INC ESI
0046c6a6  83 fe 10                 CMP ESI,0x10
0046c6a9  7c aa                    JL 0x0046c655
0046c6ab  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0046c6af  5f                       POP EDI
0046c6b0  5e                       POP ESI
0046c6b1  5d                       POP EBP
0046c6b2  5b                       POP EBX
0046c6b3  59                       POP ECX
0046c6b4  c2 08 00                 RET 0x8
0046c6b7  5f                       POP EDI
0046c6b8  5e                       POP ESI
0046c6b9  5d                       POP EBP
0046c6ba  b8 01 00 00 00           MOV EAX,0x1
0046c6bf  5b                       POP EBX
0046c6c0  59                       POP ECX
0046c6c1  c2 08 00                 RET 0x8
