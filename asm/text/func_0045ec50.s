; FUN_0045ec50 @ 0x0045ec50, 65 bytes
0045ec50  56                       PUSH ESI
0045ec51  8b f1                    MOV ESI,ECX
0045ec53  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045ec57  8d 44 24 08              LEA EAX,[ESP + 0x8]
0045ec5b  50                       PUSH EAX
0045ec5c  51                       PUSH ECX
0045ec5d  8d 4e 40                 LEA ECX,[ESI + 0x40]
0045ec60  e8 6b f7 ff ff           CALL 0x0045e3d0
0045ec65  84 c0                    TEST AL,AL
0045ec67  74 1b                    JZ 0x0045ec84
0045ec69  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0045ec6d  33 c0                    XOR EAX,EAX
0045ec6f  89 42 28                 MOV dword ptr [EDX + 0x28],EAX
0045ec72  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
0045ec76  89 41 2c                 MOV dword ptr [ECX + 0x2c],EAX
0045ec79  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0045ec7d  8b 42 38                 MOV EAX,dword ptr [EDX + 0x38]
0045ec80  5e                       POP ESI
0045ec81  c2 0c 00                 RET 0xc
0045ec84  ff 86 dc 03 00 00        INC dword ptr [ESI + 0x3dc]
0045ec8a  83 c8 ff                 OR EAX,0xffffffff
0045ec8d  5e                       POP ESI
0045ec8e  c2 0c 00                 RET 0xc
