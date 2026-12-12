; FUN_00427610 @ 0x00427610, 15 bytes
00427610  85 c0                    TEST EAX,EAX
00427612  74 0a                    JZ 0x0042761e
00427614  8b 40 44                 MOV EAX,dword ptr [EAX + 0x44]
00427617  50                       PUSH EAX
00427618  e8 63 fa ff ff           CALL 0x00427080
0042761d  59                       POP ECX
0042761e  c3                       RET
