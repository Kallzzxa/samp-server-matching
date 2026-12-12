; FUN_00401a00 @ 0x00401a00, 121 bytes
00401a00  51                       PUSH ECX
00401a01  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00401a05  53                       PUSH EBX
00401a06  55                       PUSH EBP
00401a07  56                       PUSH ESI
00401a08  57                       PUSH EDI
00401a09  8d 44 24 10              LEA EAX,[ESP + 0x10]
00401a0d  50                       PUSH EAX
00401a0e  51                       PUSH ECX
00401a0f  e8 0c ff ff ff           CALL 0x00401920
00401a14  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00401a18  83 c4 08                 ADD ESP,0x8
00401a1b  4b                       DEC EBX
00401a1c  bf 00 00 00 00           MOV EDI,0x0
00401a21  78 3c                    JS 0x00401a5f
00401a23  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00401a27  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00401a2b  8d 04 1f                 LEA EAX,[EDI + EBX*0x1]
00401a2e  99                       CDQ
00401a2f  2b c2                    SUB EAX,EDX
00401a31  8b f0                    MOV ESI,EAX
00401a33  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00401a37  8d 54 24 10              LEA EDX,[ESP + 0x10]
00401a3b  52                       PUSH EDX
00401a3c  50                       PUSH EAX
00401a3d  d1 fe                    SAR ESI,0x1
00401a3f  56                       PUSH ESI
00401a40  51                       PUSH ECX
00401a41  e8 2a ff ff ff           CALL 0x00401970
00401a46  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00401a4a  83 c4 10                 ADD ESP,0x10
00401a4d  3b c5                    CMP EAX,EBP
00401a4f  7e 05                    JLE 0x00401a56
00401a51  8d 5e ff                 LEA EBX,[ESI + -0x1]
00401a54  eb 05                    JMP 0x00401a5b
00401a56  7d 19                    JGE 0x00401a71
00401a58  8d 7e 01                 LEA EDI,[ESI + 0x1]
00401a5b  3b fb                    CMP EDI,EBX
00401a5d  7e c8                    JLE 0x00401a27
00401a5f  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00401a63  5f                       POP EDI
00401a64  5e                       POP ESI
00401a65  5d                       POP EBP
00401a66  c6 02 00                 MOV byte ptr [EDX],0x0
00401a69  b8 13 00 00 00           MOV EAX,0x13
00401a6e  5b                       POP EBX
00401a6f  59                       POP ECX
00401a70  c3                       RET
00401a71  5f                       POP EDI
00401a72  5e                       POP ESI
00401a73  5d                       POP EBP
00401a74  33 c0                    XOR EAX,EAX
00401a76  5b                       POP EBX
00401a77  59                       POP ECX
00401a78  c3                       RET
