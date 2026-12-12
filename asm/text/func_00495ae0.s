; FUN_00495ae0 @ 0x00495ae0, 252 bytes
00495ae0  55                       PUSH EBP
00495ae1  8b ec                    MOV EBP,ESP
00495ae3  83 e4 f8                 AND ESP,0xfffffff8
00495ae6  6a ff                    PUSH -0x1
00495ae8  68 0b 1b 4b 00           PUSH 0x4b1b0b
00495aed  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495af3  50                       PUSH EAX
00495af4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495afb  81 ec 24 05 00 00        SUB ESP,0x524
00495b01  56                       PUSH ESI
00495b02  57                       PUSH EDI
00495b03  33 c0                    XOR EAX,EAX
00495b05  b9 00 01 00 00           MOV ECX,0x100
00495b0a  8d bc 24 28 01 00 00     LEA EDI,[ESP + 0x128]
00495b11  f3 ab                    STOSD.REP ES:EDI
00495b13  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00495b16  8d 45 18                 LEA EAX,[EBP + 0x18]
00495b19  50                       PUSH EAX
00495b1a  51                       PUSH ECX
00495b1b  8d 94 24 30 01 00 00     LEA EDX,[ESP + 0x130]
00495b22  52                       PUSH EDX
00495b23  e8 31 d8 00 00           CALL 0x004a3359
00495b28  83 c4 0c                 ADD ESP,0xc
00495b2b  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495b2f  e8 6c 7d fb ff           CALL 0x0044d8a0
00495b34  8d 84 24 28 01 00 00     LEA EAX,[ESP + 0x128]
00495b3b  c7 84 24 34 05 00 00 00 00 00 00 MOV dword ptr [ESP + 0x534],0x0
00495b46  8d 50 01                 LEA EDX,[EAX + 0x1]
00495b49  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00495b50  8a 08                    MOV CL,byte ptr [EAX]
00495b52  40                       INC EAX
00495b53  84 c9                    TEST CL,CL
00495b55  75 f9                    JNZ 0x00495b50
00495b57  6a 01                    PUSH 0x1
00495b59  2b c2                    SUB EAX,EDX
00495b5b  6a 20                    PUSH 0x20
00495b5d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495b61  8b f0                    MOV ESI,EAX
00495b63  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00495b66  51                       PUSH ECX
00495b67  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495b6b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00495b6f  e8 cc 83 fb ff           CALL 0x0044df40
00495b74  6a 01                    PUSH 0x1
00495b76  6a 20                    PUSH 0x20
00495b78  8d 54 24 14              LEA EDX,[ESP + 0x14]
00495b7c  52                       PUSH EDX
00495b7d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495b81  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00495b85  e8 b6 83 fb ff           CALL 0x0044df40
00495b8a  56                       PUSH ESI
00495b8b  8d 84 24 2c 01 00 00     LEA EAX,[ESP + 0x12c]
00495b92  50                       PUSH EAX
00495b93  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495b97  e8 54 84 fb ff           CALL 0x0044dff0
00495b9c  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00495b9f  6a 03                    PUSH 0x3
00495ba1  51                       PUSH ECX
00495ba2  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00495ba5  8d 54 24 18              LEA EDX,[ESP + 0x18]
00495ba9  52                       PUSH EDX
00495baa  68 2c ff 4b 00           PUSH 0x4bff2c
00495baf  e8 5c e0 ff ff           CALL 0x00493c10
00495bb4  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495bb8  c7 84 24 34 05 00 00 ff ff ff ff MOV dword ptr [ESP + 0x534],0xffffffff
00495bc3  e8 e8 7d fb ff           CALL 0x0044d9b0
00495bc8  8b 8c 24 2c 05 00 00     MOV ECX,dword ptr [ESP + 0x52c]
00495bcf  5f                       POP EDI
00495bd0  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495bd7  5e                       POP ESI
00495bd8  8b e5                    MOV ESP,EBP
00495bda  5d                       POP EBP
00495bdb  c3                       RET
