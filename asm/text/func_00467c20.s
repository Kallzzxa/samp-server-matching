; FUN_00467c20 @ 0x00467c20, 53 bytes
00467c20  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00467c24  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
00467c28  56                       PUSH ESI
00467c29  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00467c2d  85 f6                    TEST ESI,ESI
00467c2f  f7 d0                    NOT EAX
00467c31  74 1e                    JZ 0x00467c51
00467c33  57                       PUSH EDI
00467c34  33 d2                    XOR EDX,EDX
00467c36  8a 11                    MOV DL,byte ptr [ECX]
00467c38  33 d0                    XOR EDX,EAX
00467c3a  81 e2 ff 00 00 00        AND EDX,0xff
00467c40  8b 3c 95 38 e7 4c 00     MOV EDI,dword ptr [EDX*0x4 + 0x4ce738]
00467c47  c1 e8 08                 SHR EAX,0x8
00467c4a  33 c7                    XOR EAX,EDI
00467c4c  41                       INC ECX
00467c4d  4e                       DEC ESI
00467c4e  75 e4                    JNZ 0x00467c34
00467c50  5f                       POP EDI
00467c51  f7 d0                    NOT EAX
00467c53  5e                       POP ESI
00467c54  c3                       RET
