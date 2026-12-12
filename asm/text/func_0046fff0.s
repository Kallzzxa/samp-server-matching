; FUN_0046fff0 @ 0x0046fff0, 117 bytes
0046fff0  83 ec 34                 SUB ESP,0x34
0046fff3  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
0046fff7  8a 48 04                 MOV CL,byte ptr [EAX + 0x4]
0046fffa  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0046fffd  88 0c 24                 MOV byte ptr [ESP],CL
00470000  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00470003  89 54 24 01              MOV dword ptr [ESP + 0x1],EDX
00470007  8b 50 10                 MOV EDX,dword ptr [EAX + 0x10]
0047000a  89 4c 24 0a              MOV dword ptr [ESP + 0xa],ECX
0047000e  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
00470011  89 54 24 0e              MOV dword ptr [ESP + 0xe],EDX
00470015  8b 50 18                 MOV EDX,dword ptr [EAX + 0x18]
00470018  89 4c 24 12              MOV dword ptr [ESP + 0x12],ECX
0047001c  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
0047001f  89 54 24 16              MOV dword ptr [ESP + 0x16],EDX
00470023  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
00470026  89 4c 24 1a              MOV dword ptr [ESP + 0x1a],ECX
0047002a  8b 48 24                 MOV ECX,dword ptr [EAX + 0x24]
0047002d  89 54 24 26              MOV dword ptr [ESP + 0x26],EDX
00470031  8b 50 28                 MOV EDX,dword ptr [EAX + 0x28]
00470034  89 4c 24 1e              MOV dword ptr [ESP + 0x1e],ECX
00470038  8b 48 2c                 MOV ECX,dword ptr [EAX + 0x2c]
0047003b  89 54 24 2a              MOV dword ptr [ESP + 0x2a],EDX
0047003f  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
00470042  8d 04 24                 LEA EAX,[ESP]
00470045  89 4c 24 22              MOV dword ptr [ESP + 0x22],ECX
00470049  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
0047004f  50                       PUSH EAX
00470050  c7 44 24 09 00 00 00 00  MOV dword ptr [ESP + 0x9],0x0
00470058  89 54 24 32              MOV dword ptr [ESP + 0x32],EDX
0047005c  e8 6f 43 02 00           CALL 0x004943d0
00470061  83 c4 34                 ADD ESP,0x34
00470064  c3                       RET
