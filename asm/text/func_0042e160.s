; FUN_0042e160 @ 0x0042e160, 209 bytes
0042e160  83 ec 30                 SUB ESP,0x30
0042e163  55                       PUSH EBP
0042e164  8b 6c 24 3c              MOV EBP,dword ptr [ESP + 0x3c]
0042e168  56                       PUSH ESI
0042e169  8b f0                    MOV ESI,EAX
0042e16b  8b 06                    MOV EAX,dword ptr [ESI]
0042e16d  57                       PUSH EDI
0042e16e  8d 7c 24 0c              LEA EDI,[ESP + 0xc]
0042e172  c7 44 24 0c 00 00 00 00  MOV dword ptr [ESP + 0xc],0x0
0042e17a  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0042e182  e8 a9 ec fd ff           CALL 0x0040ce30
0042e187  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042e18b  85 c0                    TEST EAX,EAX
0042e18d  0f 8c 83 00 00 00        JL 0x0042e216
0042e193  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
0042e197  7f 04                    JG 0x0042e19d
0042e199  85 ff                    TEST EDI,EDI
0042e19b  76 79                    JBE 0x0042e216
0042e19d  85 c0                    TEST EAX,EAX
0042e19f  7f 75                    JG 0x0042e216
0042e1a1  7c 08                    JL 0x0042e1ab
0042e1a3  81 ff ff ff ff 7f        CMP EDI,0x7fffffff
0042e1a9  77 6b                    JA 0x0042e216
0042e1ab  8b 0e                    MOV ECX,dword ptr [ESI]
0042e1ad  33 c0                    XOR EAX,EAX
0042e1af  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
0042e1b3  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
0042e1b7  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0042e1bb  89 44 24 20              MOV dword ptr [ESP + 0x20],EAX
0042e1bf  89 44 24 24              MOV dword ptr [ESP + 0x24],EAX
0042e1c3  89 44 24 28              MOV dword ptr [ESP + 0x28],EAX
0042e1c7  89 44 24 2c              MOV dword ptr [ESP + 0x2c],EAX
0042e1cb  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
0042e1cf  89 44 24 34              MOV dword ptr [ESP + 0x34],EAX
0042e1d3  6a 01                    PUSH 0x1
0042e1d5  50                       PUSH EAX
0042e1d6  51                       PUSH ECX
0042e1d7  8d 74 24 20              LEA ESI,[ESP + 0x20]
0042e1db  89 44 24 44              MOV dword ptr [ESP + 0x44],EAX
0042e1df  e8 9c f9 ff ff           CALL 0x0042db80
0042e1e4  83 c4 0c                 ADD ESP,0xc
0042e1e7  85 c0                    TEST EAX,EAX
0042e1e9  75 3f                    JNZ 0x0042e22a
0042e1eb  8b 54 24 40              MOV EDX,dword ptr [ESP + 0x40]
0042e1ef  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
0042e1f3  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042e1f7  52                       PUSH EDX
0042e1f8  50                       PUSH EAX
0042e1f9  51                       PUSH ECX
0042e1fa  e8 91 5c ff ff           CALL 0x00423e90
0042e1ff  8b d6                    MOV EDX,ESI
0042e201  52                       PUSH EDX
0042e202  89 45 00                 MOV dword ptr [EBP],EAX
0042e205  e8 46 f0 fd ff           CALL 0x0040d250
0042e20a  83 c4 10                 ADD ESP,0x10
0042e20d  5f                       POP EDI
0042e20e  5e                       POP ESI
0042e20f  33 c0                    XOR EAX,EAX
0042e211  5d                       POP EBP
0042e212  83 c4 30                 ADD ESP,0x30
0042e215  c3                       RET
0042e216  68 da dc 00 00           PUSH 0xdcda
0042e21b  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
0042e222  e8 69 f5 fe ff           CALL 0x0041d790
0042e227  83 c4 04                 ADD ESP,0x4
0042e22a  5f                       POP EDI
0042e22b  5e                       POP ESI
0042e22c  5d                       POP EBP
0042e22d  83 c4 30                 ADD ESP,0x30
0042e230  c3                       RET
