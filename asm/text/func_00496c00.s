; FUN_00496c00 @ 0x00496c00, 41 bytes
00496c00  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00496c04  8b c2                    MOV EAX,EDX
00496c06  56                       PUSH ESI
00496c07  8d 70 01                 LEA ESI,[EAX + 0x1]
00496c0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00496c10  8a 08                    MOV CL,byte ptr [EAX]
00496c12  40                       INC EAX
00496c13  84 c9                    TEST CL,CL
00496c15  75 f9                    JNZ 0x00496c10
00496c17  2b c6                    SUB EAX,ESI
00496c19  50                       PUSH EAX
00496c1a  52                       PUSH EDX
00496c1b  6a 00                    PUSH 0x0
00496c1d  e8 fe 0f fd ff           CALL 0x00467c20
00496c22  83 c4 0c                 ADD ESP,0xc
00496c25  5e                       POP ESI
00496c26  c2 04 00                 RET 0x4
