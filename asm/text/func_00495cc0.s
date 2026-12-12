; FUN_00495cc0 @ 0x00495cc0, 253 bytes
00495cc0  55                       PUSH EBP
00495cc1  8b ec                    MOV EBP,ESP
00495cc3  83 e4 f8                 AND ESP,0xfffffff8
00495cc6  6a ff                    PUSH -0x1
00495cc8  68 0b 1b 4b 00           PUSH 0x4b1b0b
00495ccd  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00495cd3  50                       PUSH EAX
00495cd4  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00495cdb  81 ec 24 05 00 00        SUB ESP,0x524
00495ce1  56                       PUSH ESI
00495ce2  57                       PUSH EDI
00495ce3  33 c0                    XOR EAX,EAX
00495ce5  b9 00 01 00 00           MOV ECX,0x100
00495cea  8d bc 24 28 01 00 00     LEA EDI,[ESP + 0x128]
00495cf1  f3 ab                    STOSD.REP ES:EDI
00495cf3  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
00495cf6  8d 45 14                 LEA EAX,[EBP + 0x14]
00495cf9  50                       PUSH EAX
00495cfa  51                       PUSH ECX
00495cfb  8d 94 24 30 01 00 00     LEA EDX,[ESP + 0x130]
00495d02  52                       PUSH EDX
00495d03  e8 51 d6 00 00           CALL 0x004a3359
00495d08  83 c4 0c                 ADD ESP,0xc
00495d0b  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495d0f  e8 8c 7b fb ff           CALL 0x0044d8a0
00495d14  8d 84 24 28 01 00 00     LEA EAX,[ESP + 0x128]
00495d1b  c7 84 24 34 05 00 00 00 00 00 00 MOV dword ptr [ESP + 0x534],0x0
00495d26  8d 50 01                 LEA EDX,[EAX + 0x1]
00495d29  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00495d30  8a 08                    MOV CL,byte ptr [EAX]
00495d32  40                       INC EAX
00495d33  84 c9                    TEST CL,CL
00495d35  75 f9                    JNZ 0x00495d30
00495d37  6a 01                    PUSH 0x1
00495d39  2b c2                    SUB EAX,EDX
00495d3b  6a 20                    PUSH 0x20
00495d3d  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00495d41  8b f0                    MOV ESI,EAX
00495d43  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00495d46  51                       PUSH ECX
00495d47  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495d4b  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00495d4f  e8 ec 81 fb ff           CALL 0x0044df40
00495d54  6a 01                    PUSH 0x1
00495d56  6a 20                    PUSH 0x20
00495d58  8d 54 24 14              LEA EDX,[ESP + 0x14]
00495d5c  52                       PUSH EDX
00495d5d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00495d61  89 74 24 18              MOV dword ptr [ESP + 0x18],ESI
00495d65  e8 d6 81 fb ff           CALL 0x0044df40
00495d6a  56                       PUSH ESI
00495d6b  8d 84 24 2c 01 00 00     LEA EAX,[ESP + 0x12c]
00495d72  50                       PUSH EAX
00495d73  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495d77  e8 74 82 fb ff           CALL 0x0044dff0
00495d7c  6a 03                    PUSH 0x3
00495d7e  68 ff ff 00 00           PUSH 0xffff
00495d83  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00495d87  51                       PUSH ECX
00495d88  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
00495d8b  68 2c ff 4b 00           PUSH 0x4bff2c
00495d90  e8 cb db ff ff           CALL 0x00493960
00495d95  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00495d99  c7 84 24 34 05 00 00 ff ff ff ff MOV dword ptr [ESP + 0x534],0xffffffff
00495da4  e8 07 7c fb ff           CALL 0x0044d9b0
00495da9  8b 8c 24 2c 05 00 00     MOV ECX,dword ptr [ESP + 0x52c]
00495db0  5f                       POP EDI
00495db1  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00495db8  5e                       POP ESI
00495db9  8b e5                    MOV ESP,EBP
00495dbb  5d                       POP EBP
00495dbc  c3                       RET
