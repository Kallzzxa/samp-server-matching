; FUN_0049b130 @ 0x0049b130, 101 bytes
0049b130  6a ff                    PUSH -0x1
0049b132  68 88 1c 4b 00           PUSH 0x4b1c88
0049b137  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049b13d  50                       PUSH EAX
0049b13e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049b145  51                       PUSH ECX
0049b146  56                       PUSH ESI
0049b147  57                       PUSH EDI
0049b148  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
0049b14c  8b f1                    MOV ESI,ECX
0049b14e  57                       PUSH EDI
0049b14f  89 74 24 0c              MOV dword ptr [ESP + 0xc],ESI
0049b153  e8 79 72 00 00           CALL 0x004a23d1
0049b158  33 c0                    XOR EAX,EAX
0049b15a  6a ff                    PUSH -0x1
0049b15c  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0049b15f  c7 06 14 02 4c 00        MOV dword ptr [ESI],0x4c0214
0049b165  50                       PUSH EAX
0049b166  83 c7 0c                 ADD EDI,0xc
0049b169  c7 41 18 0f 00 00 00     MOV dword ptr [ECX + 0x18],0xf
0049b170  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0049b173  57                       PUSH EDI
0049b174  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0049b178  88 41 04                 MOV byte ptr [ECX + 0x4],AL
0049b17b  e8 c0 eb fc ff           CALL 0x00469d40
0049b180  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0049b184  5f                       POP EDI
0049b185  8b c6                    MOV EAX,ESI
0049b187  5e                       POP ESI
0049b188  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049b18f  83 c4 10                 ADD ESP,0x10
0049b192  c2 04 00                 RET 0x4
