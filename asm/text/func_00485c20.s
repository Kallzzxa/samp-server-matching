; FUN_00485c20 @ 0x00485c20, 217 bytes
00485c20  6a ff                    PUSH -0x1
00485c22  68 3b 18 4b 00           PUSH 0x4b183b
00485c27  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00485c2d  50                       PUSH EAX
00485c2e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485c35  81 ec 1c 01 00 00        SUB ESP,0x11c
00485c3b  53                       PUSH EBX
00485c3c  56                       PUSH ESI
00485c3d  8b f1                    MOV ESI,ECX
00485c3f  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485c43  e8 58 7c fc ff           CALL 0x0044d8a0
00485c48  8a 9c 24 34 01 00 00     MOV BL,byte ptr [ESP + 0x134]
00485c4f  6a 01                    PUSH 0x1
00485c51  6a 08                    PUSH 0x8
00485c53  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485c57  50                       PUSH EAX
00485c58  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485c5c  c7 84 24 38 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x138],0x0
00485c67  88 5c 24 14              MOV byte ptr [ESP + 0x14],BL
00485c6b  e8 d0 82 fc ff           CALL 0x0044df40
00485c70  8a 8c 24 38 01 00 00     MOV CL,byte ptr [ESP + 0x138]
00485c77  6a 01                    PUSH 0x1
00485c79  6a 08                    PUSH 0x8
00485c7b  8d 54 24 10              LEA EDX,[ESP + 0x10]
00485c7f  88 4c 24 10              MOV byte ptr [ESP + 0x10],CL
00485c83  52                       PUSH EDX
00485c84  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485c88  e8 b3 82 fc ff           CALL 0x0044df40
00485c8d  33 c0                    XOR EAX,EAX
00485c8f  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00485c96  6a 02                    PUSH 0x2
00485c98  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485c9c  50                       PUSH EAX
00485c9d  51                       PUSH ECX
00485c9e  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485ca4  68 64 ef 4b 00           PUSH 0x4bef64
00485ca9  e8 62 df 00 00           CALL 0x00493c10
00485cae  0f b6 84 24 38 01 00 00  MOVZX EAX,byte ptr [ESP + 0x138]
00485cb6  0f b6 d3                 MOVZX EDX,BL
00485cb9  6b d2 3c                 IMUL EDX,EDX,0x3c
00485cbc  03 d0                    ADD EDX,EAX
00485cbe  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
00485cc2  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485cc6  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00485cd1  db 44 24 0c              FILD dword ptr [ESP + 0xc]
00485cd5  d9 9e a8 30 00 00        FSTP float ptr [ESI + 0x30a8]
00485cdb  e8 d0 7c fc ff           CALL 0x0044d9b0
00485ce0  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00485ce7  5e                       POP ESI
00485ce8  5b                       POP EBX
00485ce9  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485cf0  81 c4 28 01 00 00        ADD ESP,0x128
00485cf6  c2 08 00                 RET 0x8
