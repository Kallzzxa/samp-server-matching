; FUN_00488c10 @ 0x00488c10, 301 bytes
00488c10  6a ff                    PUSH -0x1
00488c12  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00488c18  68 9b 18 4b 00           PUSH 0x4b189b
00488c1d  50                       PUSH EAX
00488c1e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00488c25  81 ec 18 01 00 00        SUB ESP,0x118
00488c2b  53                       PUSH EBX
00488c2c  55                       PUSH EBP
00488c2d  8b ac 24 30 01 00 00     MOV EBP,dword ptr [ESP + 0x130]
00488c34  56                       PUSH ESI
00488c35  0f b7 dd                 MOVZX EBX,BP
00488c38  8b f1                    MOV ESI,ECX
00488c3a  57                       PUSH EDI
00488c3b  8b bc 9e 00 08 00 00     MOV EDI,dword ptr [ESI + EBX*0x4 + 0x800]
00488c42  85 ff                    TEST EDI,EDI
00488c44  0f 84 d8 00 00 00        JZ 0x00488d22
00488c4a  33 c0                    XOR EAX,EAX
00488c4c  b9 00 01 00 00           MOV ECX,0x100
00488c51  f3 ab                    STOSD.REP ES:EDI
00488c53  8b 84 24 3c 01 00 00     MOV EAX,dword ptr [ESP + 0x13c]
00488c5a  8b 8c 9e 00 08 00 00     MOV ECX,dword ptr [ESI + EBX*0x4 + 0x800]
00488c61  68 00 04 00 00           PUSH 0x400
00488c66  50                       PUSH EAX
00488c67  51                       PUSH ECX
00488c68  e8 03 8d 01 00           CALL 0x004a1970
00488c6d  83 c4 0c                 ADD ESP,0xc
00488c70  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488c74  e8 27 4c fc ff           CALL 0x0044d8a0
00488c79  8b 84 9e 00 08 00 00     MOV EAX,dword ptr [ESI + EBX*0x4 + 0x800]
00488c80  c7 84 24 30 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x130],0x0
00488c8b  8d 50 01                 LEA EDX,[EAX + 0x1]
00488c8e  8b ff                    MOV EDI,EDI
00488c90  8a 08                    MOV CL,byte ptr [EAX]
00488c92  40                       INC EAX
00488c93  84 c9                    TEST CL,CL
00488c95  75 f9                    JNZ 0x00488c90
00488c97  6a 01                    PUSH 0x1
00488c99  2b c2                    SUB EAX,EDX
00488c9b  6a 10                    PUSH 0x10
00488c9d  8d 54 24 18              LEA EDX,[ESP + 0x18]
00488ca1  81 c5 00 08 00 00        ADD EBP,0x800
00488ca7  52                       PUSH EDX
00488ca8  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488cac  8b f8                    MOV EDI,EAX
00488cae  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00488cb2  e8 89 52 fc ff           CALL 0x0044df40
00488cb7  6a 01                    PUSH 0x1
00488cb9  6a 10                    PUSH 0x10
00488cbb  8d 44 24 18              LEA EAX,[ESP + 0x18]
00488cbf  50                       PUSH EAX
00488cc0  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488cc4  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00488cc8  e8 73 52 fc ff           CALL 0x0044df40
00488ccd  8b 94 9e 00 08 00 00     MOV EDX,dword ptr [ESI + EBX*0x4 + 0x800]
00488cd4  0f b7 cf                 MOVZX ECX,DI
00488cd7  51                       PUSH ECX
00488cd8  52                       PUSH EDX
00488cd9  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00488cdd  e8 0e 53 fc ff           CALL 0x0044dff0
00488ce2  8a 84 33 00 0c 00 00     MOV AL,byte ptr [EBX + ESI*0x1 + 0xc00]
00488ce9  84 c0                    TEST AL,AL
00488ceb  74 21                    JZ 0x00488d0e
00488ced  33 c0                    XOR EAX,EAX
00488cef  66 8b 86 00 0d 00 00     MOV AX,word ptr [ESI + 0xd00]
00488cf6  6a 02                    PUSH 0x2
00488cf8  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00488cfc  50                       PUSH EAX
00488cfd  51                       PUSH ECX
00488cfe  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488d04  68 28 b3 4b 00           PUSH 0x4bb328
00488d09  e8 02 af 00 00           CALL 0x00493c10
00488d0e  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488d12  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00488d1d  e8 8e 4c fc ff           CALL 0x0044d9b0
00488d22  8b 8c 24 28 01 00 00     MOV ECX,dword ptr [ESP + 0x128]
00488d29  5f                       POP EDI
00488d2a  5e                       POP ESI
00488d2b  5d                       POP EBP
00488d2c  5b                       POP EBX
00488d2d  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00488d34  81 c4 24 01 00 00        ADD ESP,0x124
00488d3a  c2 08 00                 RET 0x8
