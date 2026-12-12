; FUN_00427d60 @ 0x00427d60, 27 bytes
00427d60  8a 46 22                 MOV AL,byte ptr [ESI + 0x22]
00427d63  84 c0                    TEST AL,AL
00427d65  75 13                    JNZ 0x00427d7a
00427d67  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
00427d6a  85 c0                    TEST EAX,EAX
00427d6c  74 0c                    JZ 0x00427d7a
00427d6e  e8 9d f8 ff ff           CALL 0x00427610
00427d73  c7 46 0c 00 00 00 00     MOV dword ptr [ESI + 0xc],0x0
00427d7a  c3                       RET
