; FUN_00450130 @ 0x00450130, 83 bytes
00450130  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00450134  85 c0                    TEST EAX,EAX
00450136  7c 2f                    JL 0x00450167
00450138  0f b7 51 08              MOVZX EDX,word ptr [ECX + 0x8]
0045013c  3b c2                    CMP EAX,EDX
0045013e  7d 27                    JGE 0x00450167
00450140  8b 89 3c 03 00 00        MOV ECX,dword ptr [ECX + 0x33c]
00450146  69 c0 b8 0c 00 00        IMUL EAX,EAX,0xcb8
0045014c  8d 54 08 01              LEA EDX,[EAX + ECX*0x1 + 0x1]
00450150  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00450154  56                       PUSH ESI
00450155  8b 32                    MOV ESI,dword ptr [EDX]
00450157  8b c8                    MOV ECX,EAX
00450159  89 31                    MOV dword ptr [ECX],ESI
0045015b  66 8b 52 04              MOV DX,word ptr [EDX + 0x4]
0045015f  5e                       POP ESI
00450160  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00450164  c2 08 00                 RET 0x8
00450167  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045016b  8b 15 3c ac 4c 00        MOV EDX,dword ptr [0x004cac3c]
00450171  8b c8                    MOV ECX,EAX
00450173  89 11                    MOV dword ptr [ECX],EDX
00450175  66 8b 15 40 ac 4c 00     MOV DX,word ptr [0x004cac40]
0045017c  66 89 51 04              MOV word ptr [ECX + 0x4],DX
00450180  c2 08 00                 RET 0x8
