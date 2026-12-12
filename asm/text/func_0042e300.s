; FUN_0042e300 @ 0x0042e300, 86 bytes
0042e300  56                       PUSH ESI
0042e301  57                       PUSH EDI
0042e302  8b f8                    MOV EDI,EAX
0042e304  8b 37                    MOV ESI,dword ptr [EDI]
0042e306  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0042e309  8b 48 14                 MOV ECX,dword ptr [EAX + 0x14]
0042e30c  85 c9                    TEST ECX,ECX
0042e30e  74 2c                    JZ 0x0042e33c
0042e310  8a 46 1c                 MOV AL,byte ptr [ESI + 0x1c]
0042e313  84 c0                    TEST AL,AL
0042e315  74 2a                    JZ 0x0042e341
0042e317  e8 54 ed fd ff           CALL 0x0040d070
0042e31c  85 c0                    TEST EAX,EAX
0042e31e  75 21                    JNZ 0x0042e341
0042e320  51                       PUSH ECX
0042e321  e8 8a f0 ff ff           CALL 0x0042d3b0
0042e326  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0042e329  6a 00                    PUSH 0x0
0042e32b  8b c6                    MOV EAX,ESI
0042e32d  c7 41 14 00 00 00 00     MOV dword ptr [ECX + 0x14],0x0
0042e334  e8 17 27 ff ff           CALL 0x00420a50
0042e339  83 c4 08                 ADD ESP,0x8
0042e33c  5f                       POP EDI
0042e33d  33 c0                    XOR EAX,EAX
0042e33f  5e                       POP ESI
0042e340  c3                       RET
0042e341  68 48 7e 4b 00           PUSH 0x4b7e48
0042e346  e8 b5 a7 fe ff           CALL 0x00418b00
0042e34b  83 c4 04                 ADD ESP,0x4
0042e34e  5f                       POP EDI
0042e34f  b8 01 00 00 00           MOV EAX,0x1
0042e354  5e                       POP ESI
0042e355  c3                       RET
