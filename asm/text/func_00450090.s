; FUN_00450090 @ 0x00450090, 41 bytes
00450090  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00450094  85 c0                    TEST EAX,EAX
00450096  74 1e                    JZ 0x004500b6
00450098  0f be 00                 MOVSX EAX,byte ptr [EAX]
0045009b  84 c0                    TEST AL,AL
0045009d  74 17                    JZ 0x004500b6
0045009f  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
004500a3  85 d2                    TEST EDX,EDX
004500a5  74 0f                    JZ 0x004500b6
004500a7  6a 01                    PUSH 0x1
004500a9  52                       PUSH EDX
004500aa  50                       PUSH EAX
004500ab  81 c1 0c 08 00 00        ADD ECX,0x80c
004500b1  e8 1a 0a 01 00           CALL 0x00460ad0
004500b6  c2 08 00                 RET 0x8
