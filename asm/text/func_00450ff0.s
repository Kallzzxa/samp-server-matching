; FUN_00450ff0 @ 0x00450ff0, 49 bytes
00450ff0  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00450ff4  56                       PUSH ESI
00450ff5  57                       PUSH EDI
00450ff6  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00450ffa  be 03 00 00 00           MOV ESI,0x3
00450fff  8d 41 0c                 LEA EAX,[ECX + 0xc]
00451002  2b f9                    SUB EDI,ECX
00451004  8b 0c 07                 MOV ECX,dword ptr [EDI + EAX*0x1]
00451007  8b 10                    MOV EDX,dword ptr [EAX]
00451009  3b ca                    CMP ECX,EDX
0045100b  77 0f                    JA 0x0045101c
0045100d  72 08                    JC 0x00451017
0045100f  4e                       DEC ESI
00451010  83 e8 04                 SUB EAX,0x4
00451013  85 f6                    TEST ESI,ESI
00451015  7d ed                    JGE 0x00451004
00451017  5f                       POP EDI
00451018  32 c0                    XOR AL,AL
0045101a  5e                       POP ESI
0045101b  c3                       RET
0045101c  5f                       POP EDI
0045101d  b0 01                    MOV AL,0x1
0045101f  5e                       POP ESI
00451020  c3                       RET
