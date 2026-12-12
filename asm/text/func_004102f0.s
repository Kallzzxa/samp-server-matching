; FUN_004102f0 @ 0x004102f0, 36 bytes
004102f0  8b 51 40                 MOV EDX,dword ptr [ECX + 0x40]
004102f3  85 d2                    TEST EDX,EDX
004102f5  75 0d                    JNZ 0x00410304
004102f7  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
004102fa  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004102fd  8b 40 40                 MOV EAX,dword ptr [EAX + 0x40]
00410300  89 41 40                 MOV dword ptr [ECX + 0x40],EAX
00410303  c3                       RET
00410304  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
00410307  8b 10                    MOV EDX,dword ptr [EAX]
00410309  51                       PUSH ECX
0041030a  52                       PUSH EDX
0041030b  e8 20 7e ff ff           CALL 0x00408130
00410310  83 c4 08                 ADD ESP,0x8
00410313  c3                       RET
