; FUN_00484b70 @ 0x00484b70, 162 bytes
00484b70  6a ff                    PUSH -0x1
00484b72  68 3b 18 4b 00           PUSH 0x4b183b
00484b77  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00484b7d  50                       PUSH EAX
00484b7e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00484b85  81 ec 18 01 00 00        SUB ESP,0x118
00484b8b  56                       PUSH ESI
00484b8c  8b f1                    MOV ESI,ECX
00484b8e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484b94  57                       PUSH EDI
00484b95  e8 06 e8 00 00           CALL 0x004933a0
00484b9a  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00484b9e  8b f8                    MOV EDI,EAX
00484ba0  e8 fb 8c fc ff           CALL 0x0044d8a0
00484ba5  6a 01                    PUSH 0x1
00484ba7  6a 20                    PUSH 0x20
00484ba9  8d 44 24 10              LEA EAX,[ESP + 0x10]
00484bad  50                       PUSH EAX
00484bae  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00484bb2  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00484bbd  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00484bc1  e8 7a 93 fc ff           CALL 0x0044df40
00484bc6  33 c9                    XOR ECX,ECX
00484bc8  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00484bcf  6a 02                    PUSH 0x2
00484bd1  8d 54 24 10              LEA EDX,[ESP + 0x10]
00484bd5  51                       PUSH ECX
00484bd6  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00484bdc  52                       PUSH EDX
00484bdd  68 20 ef 4b 00           PUSH 0x4bef20
00484be2  e8 29 f0 00 00           CALL 0x00493c10
00484be7  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00484beb  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00484bf6  e8 b5 8d fc ff           CALL 0x0044d9b0
00484bfb  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00484c02  5f                       POP EDI
00484c03  5e                       POP ESI
00484c04  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00484c0b  81 c4 24 01 00 00        ADD ESP,0x124
00484c11  c3                       RET
