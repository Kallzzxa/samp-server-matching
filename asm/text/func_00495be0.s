; FUN_00495be0 @ 0x00495be0, 210 bytes
00495be0  6a ff                    PUSH -0x1
00495be2  68 8b 1b 4b 00           PUSH 0x4b1b8b
00495be7  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495bed  50                       PUSH EAX
00495bee  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495bf5  81 ec 18 01 00 00        SUB ESP,0x118
00495bfb  53                       PUSH EBX
00495bfc  56                       PUSH ESI
00495bfd  57                       PUSH EDI
00495bfe  8b f9                    MOV EDI,ECX
00495c00  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495c04  e8 97 7c fb ff           CALL 0x0044d8a0
00495c09  8b 9c 24 3c 01 00 00     MOV EBX,dword ptr [ESP + 0x13c]
00495c10  8b c3                    MOV EAX,EBX
00495c12  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00495c1d  8d 50 01                 LEA EDX,[EAX + 0x1]
00495c20  8a 08                    MOV CL,byte ptr [EAX]
00495c22  40                       INC EAX
00495c23  84 c9                    TEST CL,CL
00495c25  75 f9                    JNZ 0x00495c20
00495c27  6a 01                    PUSH 0x1
00495c29  2b c2                    SUB EAX,EDX
00495c2b  6a 20                    PUSH 0x20
00495c2d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495c31  8b f0                    MOV ESI,EAX
00495c33  8b 84 24 40 01 00 00     MOV EAX,dword ptr [ESP + 0x140]
00495c3a  51                       PUSH ECX
00495c3b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495c3f  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00495c43  e8 f8 82 fb ff           CALL 0x0044df40
00495c48  6a 01                    PUSH 0x1
00495c4a  6a 20                    PUSH 0x20
00495c4c  8d 54 24 14              LEA EDX,[ESP + 0x14]
00495c50  52                       PUSH EDX
00495c51  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495c55  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00495c59  e8 e2 82 fb ff           CALL 0x0044df40
00495c5e  56                       PUSH ESI
00495c5f  53                       PUSH EBX
00495c60  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495c64  e8 87 83 fb ff           CALL 0x0044dff0
00495c69  8b 84 24 34 01 00 00     MOV EAX,dword ptr [ESP + 0x134]
00495c70  6a 03                    PUSH 0x3
00495c72  50                       PUSH EAX
00495c73  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495c77  51                       PUSH ECX
00495c78  68 2c ff 4b 00           PUSH 0x4bff2c
00495c7d  8b cf                    MOV ECX,EDI
00495c7f  e8 8c df ff ff           CALL 0x00493c10
00495c84  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495c88  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00495c93  e8 18 7d fb ff           CALL 0x0044d9b0
00495c98  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00495c9f  5f                       POP EDI
00495ca0  5e                       POP ESI
00495ca1  5b                       POP EBX
00495ca2  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495ca9  81 c4 24 01 00 00        ADD ESP,0x124
00495caf  c2 0c 00                 RET 0xc
