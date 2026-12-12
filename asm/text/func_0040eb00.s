; FUN_0040eb00 @ 0x0040eb00, 43 bytes
0040eb00  56                       PUSH ESI
0040eb01  8d 50 60                 LEA EDX,[EAX + 0x60]
0040eb04  be 0a 00 00 00           MOV ESI,0xa
0040eb09  8d a4 24 00 00 00 00     LEA ESP,[ESP]
0040eb10  8b 4a 10                 MOV ECX,dword ptr [EDX + 0x10]
0040eb13  85 c9                    TEST ECX,ECX
0040eb15  74 0c                    JZ 0x0040eb23
0040eb17  e8 04 fe ff ff           CALL 0x0040e920
0040eb1c  c7 42 10 00 00 00 00     MOV dword ptr [EDX + 0x10],0x0
0040eb23  83 c2 18                 ADD EDX,0x18
0040eb26  4e                       DEC ESI
0040eb27  75 e7                    JNZ 0x0040eb10
0040eb29  5e                       POP ESI
0040eb2a  c3                       RET
