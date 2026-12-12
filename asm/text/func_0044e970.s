; FUN_0044e970 @ 0x0044e970, 155 bytes
0044e970  a0 80 d5 4e 00           MOV AL,[0x004ed580]
0044e975  83 ec 08                 SUB ESP,0x8
0044e978  84 c0                    TEST AL,AL
0044e97a  75 12                    JNZ 0x0044e98e
0044e97c  68 78 d5 4e 00           PUSH 0x4ed578
0044e981  ff 15 00 21 4b 00        CALL dword ptr [0x004b2100]
0044e987  c6 05 80 d5 4e 00 01     MOV byte ptr [0x004ed580],0x1
0044e98e  53                       PUSH EBX
0044e98f  55                       PUSH EBP
0044e990  56                       PUSH ESI
0044e991  57                       PUSH EDI
0044e992  8d 44 24 10              LEA EAX,[ESP + 0x10]
0044e996  50                       PUSH EAX
0044e997  ff 15 b4 20 4b 00        CALL dword ptr [0x004b20b4]
0044e99d  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0044e9a1  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0044e9a5  6a 00                    PUSH 0x0
0044e9a7  68 e8 03 00 00           PUSH 0x3e8
0044e9ac  51                       PUSH ECX
0044e9ad  52                       PUSH EDX
0044e9ae  e8 cd 24 05 00           CALL 0x004a0e80
0044e9b3  8b 35 7c d5 4e 00        MOV ESI,dword ptr [0x004ed57c]
0044e9b9  8b 3d 78 d5 4e 00        MOV EDI,dword ptr [0x004ed578]
0044e9bf  56                       PUSH ESI
0044e9c0  57                       PUSH EDI
0044e9c1  52                       PUSH EDX
0044e9c2  50                       PUSH EAX
0044e9c3  e8 28 28 05 00           CALL 0x004a11f0
0044e9c8  6a 00                    PUSH 0x0
0044e9ca  68 e8 03 00 00           PUSH 0x3e8
0044e9cf  53                       PUSH EBX
0044e9d0  51                       PUSH ECX
0044e9d1  8b e8                    MOV EBP,EAX
0044e9d3  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
0044e9d7  e8 a4 24 05 00           CALL 0x004a0e80
0044e9dc  56                       PUSH ESI
0044e9dd  57                       PUSH EDI
0044e9de  52                       PUSH EDX
0044e9df  50                       PUSH EAX
0044e9e0  e8 2b 23 05 00           CALL 0x004a0d10
0044e9e5  6a 00                    PUSH 0x0
0044e9e7  8b f0                    MOV ESI,EAX
0044e9e9  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0044e9ed  68 e8 03 00 00           PUSH 0x3e8
0044e9f2  50                       PUSH EAX
0044e9f3  55                       PUSH EBP
0044e9f4  8b fa                    MOV EDI,EDX
0044e9f6  e8 85 24 05 00           CALL 0x004a0e80
0044e9fb  03 f0                    ADD ESI,EAX
0044e9fd  13 fa                    ADC EDI,EDX
0044e9ff  8b d7                    MOV EDX,EDI
0044ea01  5f                       POP EDI
0044ea02  8b c6                    MOV EAX,ESI
0044ea04  5e                       POP ESI
0044ea05  5d                       POP EBP
0044ea06  5b                       POP EBX
0044ea07  83 c4 08                 ADD ESP,0x8
0044ea0a  c3                       RET
