; FUN_0049b000 @ 0x0049b000, 95 bytes
0049b000  6a ff                    PUSH -0x1
0049b002  68 88 1c 4b 00           PUSH 0x4b1c88
0049b007  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0049b00d  50                       PUSH EAX
0049b00e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0049b015  51                       PUSH ECX
0049b016  56                       PUSH ESI
0049b017  8b f1                    MOV ESI,ECX
0049b019  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0049b01d  e8 9e 73 00 00           CALL 0x004a23c0
0049b022  33 c0                    XOR EAX,EAX
0049b024  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0049b027  c7 06 14 02 4c 00        MOV dword ptr [ESI],0x4c0214
0049b02d  6a ff                    PUSH -0x1
0049b02f  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0049b032  c7 41 18 0f 00 00 00     MOV dword ptr [ECX + 0x18],0xf
0049b039  50                       PUSH EAX
0049b03a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0049b03e  88 41 04                 MOV byte ptr [ECX + 0x4],AL
0049b041  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0049b045  50                       PUSH EAX
0049b046  e8 f5 ec fc ff           CALL 0x00469d40
0049b04b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0049b04f  8b c6                    MOV EAX,ESI
0049b051  5e                       POP ESI
0049b052  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0049b059  83 c4 10                 ADD ESP,0x10
0049b05c  c2 04 00                 RET 0x4
