; FUN_00407ab0 @ 0x00407ab0, 22 bytes
00407ab0  8b 0e                    MOV ECX,dword ptr [ESI]
00407ab2  33 c0                    XOR EAX,EAX
00407ab4  85 c9                    TEST ECX,ECX
00407ab6  74 0d                    JZ 0x00407ac5
00407ab8  56                       PUSH ESI
00407ab9  ff 51 04                 CALL dword ptr [ECX + 0x4]
00407abc  83 c4 04                 ADD ESP,0x4
00407abf  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
00407ac5  c3                       RET
