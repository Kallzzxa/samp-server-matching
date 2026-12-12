; FUN_004879f0 @ 0x004879f0, 90 bytes
004879f0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
004879f4  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
004879f8  89 81 aa 2f 00 00        MOV dword ptr [ECX + 0x2faa],EAX
004879fe  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00487a02  89 91 ae 2f 00 00        MOV dword ptr [ECX + 0x2fae],EDX
00487a08  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00487a0c  89 81 b2 2f 00 00        MOV dword ptr [ECX + 0x2fb2],EAX
00487a12  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00487a16  89 91 b6 2f 00 00        MOV dword ptr [ECX + 0x2fb6],EDX
00487a1c  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00487a20  89 81 ba 2f 00 00        MOV dword ptr [ECX + 0x2fba],EAX
00487a26  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
00487a2a  89 91 be 2f 00 00        MOV dword ptr [ECX + 0x2fbe],EDX
00487a30  8a 54 24 04              MOV DL,byte ptr [ESP + 0x4]
00487a34  6a 01                    PUSH 0x1
00487a36  89 81 c3 2f 00 00        MOV dword ptr [ECX + 0x2fc3],EAX
00487a3c  88 91 c2 2f 00 00        MOV byte ptr [ECX + 0x2fc2],DL
00487a42  e8 39 e0 ff ff           CALL 0x00485a80
00487a47  c2 20 00                 RET 0x20
