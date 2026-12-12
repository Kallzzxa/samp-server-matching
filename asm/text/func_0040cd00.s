; FUN_0040cd00 @ 0x0040cd00, 103 bytes
0040cd00  85 db                    TEST EBX,EBX
0040cd02  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0040cd05  74 0d                    JZ 0x0040cd14
0040cd07  8a 42 10                 MOV AL,byte ptr [EDX + 0x10]
0040cd0a  84 c0                    TEST AL,AL
0040cd0c  74 06                    JZ 0x0040cd14
0040cd0e  b8 08 00 00 00           MOV EAX,0x8
0040cd13  c3                       RET
0040cd14  83 ff 01                 CMP EDI,0x1
0040cd17  75 11                    JNZ 0x0040cd2a
0040cd19  8b c2                    MOV EAX,EDX
0040cd1b  e8 70 fd ff ff           CALL 0x0040ca90
0040cd20  85 c0                    TEST EAX,EAX
0040cd22  75 06                    JNZ 0x0040cd2a
0040cd24  b8 10 00 00 00           MOV EAX,0x10
0040cd29  c3                       RET
0040cd2a  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0040cd2e  89 79 14                 MOV dword ptr [ECX + 0x14],EDI
0040cd31  66 c7 41 5c ff ff        MOV word ptr [ECX + 0x5c],0xffff
0040cd37  89 41 10                 MOV dword ptr [ECX + 0x10],EAX
0040cd3a  89 31                    MOV dword ptr [ECX],ESI
0040cd3c  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0040cd3f  88 59 40                 MOV byte ptr [ECX + 0x40],BL
0040cd42  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0040cd45  85 c0                    TEST EAX,EAX
0040cd47  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0040cd4a  74 03                    JZ 0x0040cd4f
0040cd4c  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
0040cd4f  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
0040cd52  c6 41 43 00              MOV byte ptr [ECX + 0x43],0x0
0040cd56  c7 41 18 00 00 00 00     MOV dword ptr [ECX + 0x18],0x0
0040cd5d  c7 41 1c 00 00 00 00     MOV dword ptr [ECX + 0x1c],0x0
0040cd64  33 c0                    XOR EAX,EAX
0040cd66  c3                       RET
