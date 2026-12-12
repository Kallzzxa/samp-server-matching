; FUN_00485d00 @ 0x00485d00, 164 bytes
00485d00  6a ff                    PUSH -0x1
00485d02  68 3b 18 4b 00           PUSH 0x4b183b
00485d07  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00485d0d  50                       PUSH EAX
00485d0e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485d15  81 ec 18 01 00 00        SUB ESP,0x118
00485d1b  53                       PUSH EBX
00485d1c  8a 9c 24 2c 01 00 00     MOV BL,byte ptr [ESP + 0x12c]
00485d23  56                       PUSH ESI
00485d24  8b f1                    MOV ESI,ECX
00485d26  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00485d2a  88 9e a7 30 00 00        MOV byte ptr [ESI + 0x30a7],BL
00485d30  e8 6b 7b fc ff           CALL 0x0044d8a0
00485d35  6a 01                    PUSH 0x1
00485d37  6a 08                    PUSH 0x8
00485d39  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485d3d  50                       PUSH EAX
00485d3e  8d 4c 24 18              LEA ECX,[ESP + 0x18]
00485d42  c7 84 24 34 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x134],0x0
00485d4d  88 5c 24 14              MOV byte ptr [ESP + 0x14],BL
00485d51  e8 ea 81 fc ff           CALL 0x0044df40
00485d56  33 c9                    XOR ECX,ECX
00485d58  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00485d5f  6a 02                    PUSH 0x2
00485d61  8d 54 24 10              LEA EDX,[ESP + 0x10]
00485d65  51                       PUSH ECX
00485d66  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485d6c  52                       PUSH EDX
00485d6d  68 68 ef 4b 00           PUSH 0x4bef68
00485d72  e8 99 de 00 00           CALL 0x00493c10
00485d77  8d 4c 24 0c              LEA ECX,[ESP + 0xc]
00485d7b  c7 84 24 28 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x128],0xffffffff
00485d86  e8 25 7c fc ff           CALL 0x0044d9b0
00485d8b  8b 8c 24 20 01 00 00     MOV ECX,dword ptr [ESP + 0x120]
00485d92  5e                       POP ESI
00485d93  5b                       POP EBX
00485d94  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485d9b  81 c4 24 01 00 00        ADD ESP,0x124
00485da1  c2 04 00                 RET 0x4
