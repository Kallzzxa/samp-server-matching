; FUN_00488a20 @ 0x00488a20, 286 bytes
00488a20  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00488a26  6a ff                    PUSH -0x1
00488a28  68 9b 18 4b 00           PUSH 0x4b189b
00488a2d  50                       PUSH EAX
00488a2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00488a35  81 ec 18 01 00 00        SUB ESP,0x118
00488a3b  55                       PUSH EBP
00488a3c  8b ac 24 2c 01 00 00     MOV EBP,dword ptr [ESP + 0x12c]
00488a43  66 81 fd 00 01           CMP BP,0x100
00488a48  56                       PUSH ESI
00488a49  8b f1                    MOV ESI,ECX
00488a4b  0f 83 d4 00 00 00        JNC 0x00488b25
00488a51  57                       PUSH EDI
00488a52  0f b7 fd                 MOVZX EDI,BP
00488a55  8b 04 be                 MOV EAX,dword ptr [ESI + EDI*0x4]
00488a58  85 c0                    TEST EAX,EAX
00488a5a  0f 84 c4 00 00 00        JZ 0x00488b24
00488a60  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00488a64  e8 37 4e fc ff           CALL 0x0044d8a0
00488a69  8b 84 be 00 08 00 00     MOV EAX,dword ptr [ESI + EDI*0x4 + 0x800]
00488a70  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00488a7b  8d 50 01                 LEA EDX,[EAX + 0x1]
00488a7e  8b ff                    MOV EDI,EDI
00488a80  8a 08                    MOV CL,byte ptr [EAX]
00488a82  40                       INC EAX
00488a83  84 c9                    TEST CL,CL
00488a85  75 f9                    JNZ 0x00488a80
00488a87  53                       PUSH EBX
00488a88  2b c2                    SUB EAX,EDX
00488a8a  6a 01                    PUSH 0x1
00488a8c  8b d8                    MOV EBX,EAX
00488a8e  6a 10                    PUSH 0x10
00488a90  8d 44 24 18              LEA EAX,[ESP + 0x18]
00488a94  81 c5 00 08 00 00        ADD EBP,0x800
00488a9a  50                       PUSH EAX
00488a9b  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488a9f  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00488aa3  e8 98 54 fc ff           CALL 0x0044df40
00488aa8  8b 8c be 00 04 00 00     MOV ECX,dword ptr [ESI + EDI*0x4 + 0x400]
00488aaf  6a 3f                    PUSH 0x3f
00488ab1  51                       PUSH ECX
00488ab2  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00488ab6  e8 35 55 fc ff           CALL 0x0044dff0
00488abb  6a 01                    PUSH 0x1
00488abd  6a 10                    PUSH 0x10
00488abf  8d 54 24 18              LEA EDX,[ESP + 0x18]
00488ac3  52                       PUSH EDX
00488ac4  8d 4c 24 20              LEA ECX,[ESP + 0x20]
00488ac8  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00488acc  e8 6f 54 fc ff           CALL 0x0044df40
00488ad1  8b 8c be 00 08 00 00     MOV ECX,dword ptr [ESI + EDI*0x4 + 0x800]
00488ad8  0f b7 c3                 MOVZX EAX,BX
00488adb  50                       PUSH EAX
00488adc  51                       PUSH ECX
00488add  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00488ae1  e8 0a 55 fc ff           CALL 0x0044dff0
00488ae6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00488aec  33 d2                    XOR EDX,EDX
00488aee  66 8b 96 00 0d 00 00     MOV DX,word ptr [ESI + 0xd00]
00488af5  6a 02                    PUSH 0x2
00488af7  8d 44 24 18              LEA EAX,[ESP + 0x18]
00488afb  52                       PUSH EDX
00488afc  50                       PUSH EAX
00488afd  68 20 b3 4b 00           PUSH 0x4bb320
00488b02  e8 09 b1 00 00           CALL 0x00493c10
00488b07  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00488b0b  c6 84 37 00 0c 00 00 01  MOV byte ptr [EDI + ESI*0x1 + 0xc00],0x1
00488b13  c7 84 24 30 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x130],0xffffffff
00488b1e  e8 8d 4e fc ff           CALL 0x0044d9b0
00488b23  5b                       POP EBX
00488b24  5f                       POP EDI
00488b25  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00488b2c  5e                       POP ESI
00488b2d  5d                       POP EBP
00488b2e  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00488b35  81 c4 24 01 00 00        ADD ESP,0x124
00488b3b  c2 04 00                 RET 0x4
