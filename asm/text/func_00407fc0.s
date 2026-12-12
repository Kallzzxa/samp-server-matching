; FUN_00407fc0 @ 0x00407fc0, 68 bytes
00407fc0  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
00407fc5  50                       PUSH EAX
00407fc6  e8 85 fe ff ff           CALL 0x00407e50
00407fcb  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00407fcf  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00407fd3  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
00407fd7  89 15 44 d5 4e 00        MOV dword ptr [0x004ed544],EDX
00407fdd  8b 15 30 d5 4e 00        MOV EDX,dword ptr [0x004ed530]
00407fe3  89 0d 40 d5 4e 00        MOV dword ptr [0x004ed540],ECX
00407fe9  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00407fed  52                       PUSH EDX
00407fee  a3 38 d5 4e 00           MOV [0x004ed538],EAX
00407ff3  89 0d 3c d5 4e 00        MOV dword ptr [0x004ed53c],ECX
00407ff9  e8 92 fe ff ff           CALL 0x00407e90
00407ffe  83 c4 08                 ADD ESP,0x8
00408001  33 c0                    XOR EAX,EAX
00408003  c3                       RET
