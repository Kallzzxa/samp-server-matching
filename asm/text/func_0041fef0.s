; FUN_0041fef0 @ 0x0041fef0, 30 bytes
0041fef0  f6 46 1c 10              TEST byte ptr [ESI + 0x1c],0x10
0041fef4  75 0c                    JNZ 0x0041ff02
0041fef6  8b c6                    MOV EAX,ESI
0041fef8  e8 63 ff ff ff           CALL 0x0041fe60
0041fefd  85 c0                    TEST EAX,EAX
0041feff  75 01                    JNZ 0x0041ff02
0041ff01  c3                       RET
0041ff02  f6 46 1d 40              TEST byte ptr [ESI + 0x1d],0x40
0041ff06  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
0041ff09  74 02                    JZ 0x0041ff0d
0041ff0b  03 06                    ADD EAX,dword ptr [ESI]
0041ff0d  c3                       RET
