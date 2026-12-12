; FUN_00403550 @ 0x00403550, 106 bytes
00403550  83 ec 14                 SUB ESP,0x14
00403553  55                       PUSH EBP
00403554  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00403558  56                       PUSH ESI
00403559  8b 74 24 20              MOV ESI,dword ptr [ESP + 0x20]
0040355d  55                       PUSH EBP
0040355e  56                       PUSH ESI
0040355f  e8 6c fc ff ff           CALL 0x004031d0
00403564  83 c4 08                 ADD ESP,0x8
00403567  85 c0                    TEST EAX,EAX
00403569  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
0040356d  75 45                    JNZ 0x004035b4
0040356f  81 3e ff ff ff 00        CMP dword ptr [ESI],0xffffff
00403575  77 3d                    JA 0x004035b4
00403577  53                       PUSH EBX
00403578  8b 5d 00                 MOV EBX,dword ptr [EBP]
0040357b  57                       PUSH EDI
0040357c  33 ff                    XOR EDI,EDI
0040357e  85 db                    TEST EBX,EBX
00403580  7e 2d                    JLE 0x004035af
00403582  8b 06                    MOV EAX,dword ptr [ESI]
00403584  50                       PUSH EAX
00403585  6a 0a                    PUSH 0xa
00403587  8d 44 24 18              LEA EAX,[ESP + 0x18]
0040358b  50                       PUSH EAX
0040358c  8d 4c 24 24              LEA ECX,[ESP + 0x24]
00403590  51                       PUSH ECX
00403591  e8 8a fe ff ff           CALL 0x00403420
00403596  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
0040359a  8d 44 24 28              LEA EAX,[ESP + 0x28]
0040359e  2b d0                    SUB EDX,EAX
004035a0  83 c4 10                 ADD ESP,0x10
004035a3  83 c6 04                 ADD ESI,0x4
004035a6  03 fa                    ADD EDI,EDX
004035a8  4b                       DEC EBX
004035a9  75 d7                    JNZ 0x00403582
004035ab  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004035af  89 7d 00                 MOV dword ptr [EBP],EDI
004035b2  5f                       POP EDI
004035b3  5b                       POP EBX
004035b4  5e                       POP ESI
004035b5  5d                       POP EBP
004035b6  83 c4 14                 ADD ESP,0x14
004035b9  c3                       RET
