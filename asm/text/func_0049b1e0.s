; FUN_0049b1e0 @ 0x0049b1e0, 92 bytes
0049b1e0  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
0049b1e4  83 ec 38                 SUB ESP,0x38
0049b1e7  85 c0                    TEST EAX,EAX
0049b1e9  75 22                    JNZ 0x0049b20d
0049b1eb  68 13 06 00 00           PUSH 0x613
0049b1f0  68 58 02 4c 00           PUSH 0x4c0258
0049b1f5  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0049b1f9  e8 62 fe ff ff           CALL 0x0049b060
0049b1fe  68 a0 8a 4c 00           PUSH 0x4c8aa0
0049b203  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0049b207  50                       PUSH EAX
0049b208  e8 f3 70 00 00           CALL 0x004a2300
0049b20d  50                       PUSH EAX
0049b20e  52                       PUSH EDX
0049b20f  8b 54 24 44              MOV EDX,dword ptr [ESP + 0x44]
0049b213  8b 44 24 48              MOV EAX,dword ptr [ESP + 0x48]
0049b217  f7 74 24 4c              DIV dword ptr [ESP + 0x4c]
0049b21b  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
0049b21f  89 54 24 0c              MOV dword ptr [ESP + 0xc],EDX
0049b223  5a                       POP EDX
0049b224  58                       POP EAX
0049b225  8b 4c 24 48              MOV ECX,dword ptr [ESP + 0x48]
0049b229  8b 14 24                 MOV EDX,dword ptr [ESP]
0049b22c  8b 44 24 4c              MOV EAX,dword ptr [ESP + 0x4c]
0049b230  89 11                    MOV dword ptr [ECX],EDX
0049b232  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0049b236  89 08                    MOV dword ptr [EAX],ECX
0049b238  83 c4 38                 ADD ESP,0x38
0049b23b  c3                       RET
