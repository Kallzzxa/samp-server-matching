; FUN_00403990 @ 0x00403990, 26 bytes
00403990  a1 48 d0 4e 00           MOV EAX,[0x004ed048]
00403995  85 c0                    TEST EAX,EAX
00403997  75 10                    JNZ 0x004039a9
00403999  ff 15 28 20 4b 00        CALL dword ptr [0x004b2028]
0040399f  c7 05 48 d0 4e 00 01 00 00 00 MOV dword ptr [0x004ed048],0x1
004039a9  c3                       RET
