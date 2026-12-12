; FUN_0046a000 @ 0x0046a000, 95 bytes
0046a000  6a ff                    PUSH -0x1
0046a002  68 b8 15 4b 00           PUSH 0x4b15b8
0046a007  64 a1 00 00 00 00        MOV EAX,FS:[0x0]
0046a00d  50                       PUSH EAX
0046a00e  64 89 25 00 00 00 00     MOV dword ptr FS:[0x0],ESP
0046a015  51                       PUSH ECX
0046a016  56                       PUSH ESI
0046a017  8b f1                    MOV ESI,ECX
0046a019  89 74 24 04              MOV dword ptr [ESP + 0x4],ESI
0046a01d  e8 9e 83 03 00           CALL 0x004a23c0
0046a022  33 c0                    XOR EAX,EAX
0046a024  8d 4e 0c                 LEA ECX,[ESI + 0xc]
0046a027  c7 06 4c 53 4c 00        MOV dword ptr [ESI],0x4c534c
0046a02d  6a ff                    PUSH -0x1
0046a02f  89 41 14                 MOV dword ptr [ECX + 0x14],EAX
0046a032  c7 41 18 0f 00 00 00     MOV dword ptr [ECX + 0x18],0xf
0046a039  50                       PUSH EAX
0046a03a  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0046a03e  88 41 04                 MOV byte ptr [ECX + 0x4],AL
0046a041  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
0046a045  50                       PUSH EAX
0046a046  e8 f5 fc ff ff           CALL 0x00469d40
0046a04b  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0046a04f  8b c6                    MOV EAX,ESI
0046a051  5e                       POP ESI
0046a052  64 89 0d 00 00 00 00     MOV dword ptr FS:[0x0],ECX
0046a059  83 c4 10                 ADD ESP,0x10
0046a05c  c2 04 00                 RET 0x4
