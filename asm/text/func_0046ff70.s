; FUN_0046ff70 @ 0x0046ff70, 116 bytes
0046ff70  83 ec 34                 SUB ESP,0x34
0046ff73  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046ff77  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0046ff7a  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0046ff7d  89 4c 24 01              MOV dword ptr [ESP + 0x1],ECX
0046ff81  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0046ff84  89 4c 24 0e              MOV dword ptr [ESP + 0xe],ECX
0046ff88  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0046ff8b  89 54 24 0a              MOV dword ptr [ESP + 0xa],EDX
0046ff8f  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0046ff92  89 4c 24 16              MOV dword ptr [ESP + 0x16],ECX
0046ff96  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0046ff99  89 54 24 12              MOV dword ptr [ESP + 0x12],EDX
0046ff9d  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
0046ffa0  89 4c 24 26              MOV dword ptr [ESP + 0x26],ECX
0046ffa4  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0046ffa7  89 54 24 1a              MOV dword ptr [ESP + 0x1a],EDX
0046ffab  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0046ffae  89 4c 24 2a              MOV dword ptr [ESP + 0x2a],ECX
0046ffb2  89 54 24 1e              MOV dword ptr [ESP + 0x1e],EDX
0046ffb6  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
0046ffb9  8b 40 2c                 MOV EAX,dword ptr [EAX + 0x2c]
0046ffbc  8d 0c 24                 LEA ECX,[ESP]
0046ffbf  51                       PUSH ECX
0046ffc0  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0046ffc6  c6 44 24 04 ff           MOV byte ptr [ESP + 0x4],0xff
0046ffcb  c7 44 24 09 00 00 00 00  MOV dword ptr [ESP + 0x9],0x0
0046ffd3  89 54 24 26              MOV dword ptr [ESP + 0x26],EDX
0046ffd7  89 44 24 32              MOV dword ptr [ESP + 0x32],EAX
0046ffdb  e8 f0 43 02 00           CALL 0x004943d0
0046ffe0  83 c4 34                 ADD ESP,0x34
0046ffe3  c3                       RET
