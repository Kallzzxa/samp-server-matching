; FUN_004892a0 @ 0x004892a0, 149 bytes
004892a0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
004892a4  3d 90 01 00 00           CMP EAX,0x190
004892a9  0f 8c 83 00 00 00        JL 0x00489332
004892af  3d 63 02 00 00           CMP EAX,0x263
004892b4  7f 7c                    JG 0x00489332
004892b6  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004892ba  05 70 fe ff ff           ADD EAX,0xfffffe70
004892bf  6b c0 5c                 IMUL EAX,EAX,0x5c
004892c2  05 e8 fc 4c 00           ADD EAX,0x4cfce8
004892c7  49                       DEC ECX
004892c8  83 f9 08                 CMP ECX,0x8
004892cb  77 65                    JA 0x00489332
004892cd  ff 24 8d 38 93 48 00     JMP dword ptr [ECX*0x4 + 0x489338]
004892d4  83 c0 0c                 ADD EAX,0xc
004892d7  c3                       RET
004892d8  83 c0 18                 ADD EAX,0x18
004892db  c3                       RET
004892dc  83 c0 24                 ADD EAX,0x24
004892df  c3                       RET
004892e0  83 c0 30                 ADD EAX,0x30
004892e3  c3                       RET
004892e4  83 c0 3c                 ADD EAX,0x3c
004892e7  c3                       RET
004892e8  83 c0 48                 ADD EAX,0x48
004892eb  c3                       RET
004892ec  8b 50 54                 MOV EDX,dword ptr [EAX + 0x54]
004892ef  33 c9                    XOR ECX,ECX
004892f1  89 0d 1c c4 4f 00        MOV dword ptr [0x004fc41c],ECX
004892f7  89 0d 20 c4 4f 00        MOV dword ptr [0x004fc420],ECX
004892fd  89 0d 24 c4 4f 00        MOV dword ptr [0x004fc424],ECX
00489303  89 15 24 c4 4f 00        MOV dword ptr [0x004fc424],EDX
00489309  b8 1c c4 4f 00           MOV EAX,0x4fc41c
0048930e  c3                       RET
0048930f  8b 50 58                 MOV EDX,dword ptr [EAX + 0x58]
00489312  33 c9                    XOR ECX,ECX
00489314  89 0d 1c c4 4f 00        MOV dword ptr [0x004fc41c],ECX
0048931a  89 0d 20 c4 4f 00        MOV dword ptr [0x004fc420],ECX
00489320  89 0d 24 c4 4f 00        MOV dword ptr [0x004fc424],ECX
00489326  89 15 24 c4 4f 00        MOV dword ptr [0x004fc424],EDX
0048932c  b8 1c c4 4f 00           MOV EAX,0x4fc41c
00489331  c3                       RET
00489332  33 c0                    XOR EAX,EAX
00489334  c3                       RET
; COMDAT tail: 39 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00489335  8d 49 00 34 93 48 00 d4 92 48 00 d8 92 48 00 dc 
00489345  92 48 00 e0 92 48 00 e4 92 48 00 e8 92 48 00 ec 
00489355  92 48 00 0f 93 48 00 
