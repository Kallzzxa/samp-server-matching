; FUN_00411b00 @ 0x00411b00, 145 bytes
00411b00  83 ec 08                 SUB ESP,0x8
00411b03  57                       PUSH EDI
00411b04  53                       PUSH EBX
00411b05  8b f8                    MOV EDI,EAX
00411b07  e8 d4 5c ff ff           CALL 0x004077e0
00411b0c  83 c4 04                 ADD ESP,0x4
00411b0f  85 c0                    TEST EAX,EAX
00411b11  74 6d                    JZ 0x00411b80
00411b13  8b c3                    MOV EAX,EBX
00411b15  e8 66 5a ff ff           CALL 0x00407580
00411b1a  85 c0                    TEST EAX,EAX
00411b1c  74 62                    JZ 0x00411b80
00411b1e  ba dc 6b 4b 00           MOV EDX,0x4b6bdc
00411b23  8b cb                    MOV ECX,EBX
00411b25  e8 26 69 ff ff           CALL 0x00408450
00411b2a  85 c0                    TEST EAX,EAX
00411b2c  75 12                    JNZ 0x00411b40
00411b2e  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00411b32  8b cf                    MOV ECX,EDI
00411b34  e8 a7 ff ff ff           CALL 0x00411ae0
00411b39  33 c0                    XOR EAX,EAX
00411b3b  5f                       POP EDI
00411b3c  83 c4 08                 ADD ESP,0x8
00411b3f  c3                       RET
00411b40  56                       PUSH ESI
00411b41  b2 01                    MOV DL,0x1
00411b43  8d 74 24 08              LEA ESI,[ESP + 0x8]
00411b47  8b c3                    MOV EAX,EBX
00411b49  e8 b2 69 ff ff           CALL 0x00408500
00411b4e  85 c0                    TEST EAX,EAX
00411b50  5e                       POP ESI
00411b51  74 34                    JZ 0x00411b87
00411b53  8d 44 24 04              LEA EAX,[ESP + 0x4]
00411b57  50                       PUSH EAX
00411b58  8b c3                    MOV EAX,EBX
00411b5a  e8 71 6a ff ff           CALL 0x004085d0
00411b5f  dd 44 24 08              FLD double ptr [ESP + 0x8]
00411b63  dc 0d 18 6a 4b 00        FMUL double ptr [0x004b6a18]
00411b69  83 c4 04                 ADD ESP,0x4
00411b6c  dc 05 f8 26 4b 00        FADD double ptr [0x004b26f8]
00411b72  e8 c9 e9 08 00           CALL 0x004a0540
00411b77  89 07                    MOV dword ptr [EDI],EAX
00411b79  89 57 04                 MOV dword ptr [EDI + 0x4],EDX
00411b7c  c6 47 2a 01              MOV byte ptr [EDI + 0x2a],0x1
00411b80  33 c0                    XOR EAX,EAX
00411b82  5f                       POP EDI
00411b83  83 c4 08                 ADD ESP,0x8
00411b86  c3                       RET
00411b87  b8 01 00 00 00           MOV EAX,0x1
00411b8c  5f                       POP EDI
00411b8d  83 c4 08                 ADD ESP,0x8
00411b90  c3                       RET
