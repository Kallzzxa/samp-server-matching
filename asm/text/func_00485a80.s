; FUN_00485a80 @ 0x00485a80, 408 bytes
00485a80  6a ff                    PUSH -0x1
00485a82  68 3b 18 4b 00           PUSH 0x4b183b
00485a87  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
00485a8d  50                       PUSH EAX
00485a8e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
00485a95  81 ec 1c 01 00 00        SUB ESP,0x11c
00485a9b  56                       PUSH ESI
00485a9c  8b f1                    MOV ESI,ECX
00485a9e  57                       PUSH EDI
00485a9f  8b bc 24 34 01 00 00     MOV EDI,dword ptr [ESP + 0x134]
00485aa6  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485aaa  89 be 2c 30 00 00        MOV dword ptr [ESI + 0x302c],EDI
00485ab0  c7 86 c7 2f 00 00 00 00 00 00 MOV dword ptr [ESI + 0x2fc7],0x0
00485aba  e8 e1 7d fc ff           CALL 0x0044d8a0
00485abf  85 ff                    TEST EDI,EDI
00485ac1  c7 84 24 2c 01 00 00 00 00 00 00 MOV dword ptr [ESP + 0x12c],0x0
00485acc  0f 84 f8 00 00 00        JZ 0x00485bca
00485ad2  8a 86 c2 2f 00 00        MOV AL,byte ptr [ESI + 0x2fc2]
00485ad8  6a 01                    PUSH 0x1
00485ada  6a 08                    PUSH 0x8
00485adc  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485ae0  51                       PUSH ECX
00485ae1  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485ae5  88 44 24 18              MOV byte ptr [ESP + 0x18],AL
00485ae9  e8 52 84 fc ff           CALL 0x0044df40
00485aee  8b 96 aa 2f 00 00        MOV EDX,dword ptr [ESI + 0x2faa]
00485af4  6a 01                    PUSH 0x1
00485af6  6a 20                    PUSH 0x20
00485af8  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485afc  50                       PUSH EAX
00485afd  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b01  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00485b05  e8 36 84 fc ff           CALL 0x0044df40
00485b0a  8b 8e ae 2f 00 00        MOV ECX,dword ptr [ESI + 0x2fae]
00485b10  6a 01                    PUSH 0x1
00485b12  6a 20                    PUSH 0x20
00485b14  8d 54 24 10              LEA EDX,[ESP + 0x10]
00485b18  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00485b1c  52                       PUSH EDX
00485b1d  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b21  e8 1a 84 fc ff           CALL 0x0044df40
00485b26  8b 86 b2 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fb2]
00485b2c  6a 01                    PUSH 0x1
00485b2e  6a 20                    PUSH 0x20
00485b30  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485b34  51                       PUSH ECX
00485b35  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b39  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00485b3d  e8 fe 83 fc ff           CALL 0x0044df40
00485b42  8b 96 b6 2f 00 00        MOV EDX,dword ptr [ESI + 0x2fb6]
00485b48  6a 01                    PUSH 0x1
00485b4a  6a 20                    PUSH 0x20
00485b4c  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485b50  50                       PUSH EAX
00485b51  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b55  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00485b59  e8 e2 83 fc ff           CALL 0x0044df40
00485b5e  8b 8e ba 2f 00 00        MOV ECX,dword ptr [ESI + 0x2fba]
00485b64  6a 01                    PUSH 0x1
00485b66  6a 20                    PUSH 0x20
00485b68  8d 54 24 10              LEA EDX,[ESP + 0x10]
00485b6c  89 4c 24 10              MOV dword ptr [ESP + 0x10],ECX
00485b70  52                       PUSH EDX
00485b71  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b75  e8 c6 83 fc ff           CALL 0x0044df40
00485b7a  8b 86 be 2f 00 00        MOV EAX,dword ptr [ESI + 0x2fbe]
00485b80  6a 01                    PUSH 0x1
00485b82  6a 20                    PUSH 0x20
00485b84  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485b88  51                       PUSH ECX
00485b89  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485b8d  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00485b91  e8 aa 83 fc ff           CALL 0x0044df40
00485b96  8b 96 c3 2f 00 00        MOV EDX,dword ptr [ESI + 0x2fc3]
00485b9c  6a 01                    PUSH 0x1
00485b9e  6a 20                    PUSH 0x20
00485ba0  8d 44 24 10              LEA EAX,[ESP + 0x10]
00485ba4  50                       PUSH EAX
00485ba5  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
00485ba9  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00485bad  e8 8e 83 fc ff           CALL 0x0044df40
00485bb2  33 c9                    XOR ECX,ECX
00485bb4  66 8b 8e 53 2d 00 00     MOV CX,word ptr [ESI + 0x2d53]
00485bbb  6a 02                    PUSH 0x2
00485bbd  8d 54 24 14              LEA EDX,[ESP + 0x14]
00485bc1  51                       PUSH ECX
00485bc2  52                       PUSH EDX
00485bc3  68 60 ef 4b 00           PUSH 0x4bef60
00485bc8  eb 16                    JMP 0x00485be0
00485bca  33 c0                    XOR EAX,EAX
00485bcc  66 8b 86 53 2d 00 00     MOV AX,word ptr [ESI + 0x2d53]
00485bd3  6a 02                    PUSH 0x2
00485bd5  8d 4c 24 14              LEA ECX,[ESP + 0x14]
00485bd9  50                       PUSH EAX
00485bda  51                       PUSH ECX
00485bdb  68 c4 7e 4b 00           PUSH 0x4b7ec4
00485be0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00485be6  e8 25 e0 00 00           CALL 0x00493c10
00485beb  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00485bef  c7 84 24 2c 01 00 00 ff ff ff ff MOV dword ptr [ESP + 0x12c],0xffffffff
00485bfa  e8 b1 7d fc ff           CALL 0x0044d9b0
00485bff  8b 8c 24 24 01 00 00     MOV ECX,dword ptr [ESP + 0x124]
00485c06  5f                       POP EDI
00485c07  5e                       POP ESI
00485c08  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
00485c0f  81 c4 28 01 00 00        ADD ESP,0x128
00485c15  c2 04 00                 RET 0x4
