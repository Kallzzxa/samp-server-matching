; FUN_00410860 @ 0x00410860, 30 bytes
00410860  85 c9                    TEST ECX,ECX
00410862  74 11                    JZ 0x00410875
00410864  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
00410868  85 c9                    TEST ECX,ECX
0041086a  74 09                    JZ 0x00410875
0041086c  c7 00 0b 00 00 00        MOV dword ptr [EAX],0xb
00410872  33 c0                    XOR EAX,EAX
00410874  c3                       RET
00410875  c7 00 21 00 00 00        MOV dword ptr [EAX],0x21
0041087b  33 c0                    XOR EAX,EAX
0041087d  c3                       RET
