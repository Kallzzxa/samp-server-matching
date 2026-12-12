; FUN_00427040 @ 0x00427040, 50 bytes
00427040  56                       PUSH ESI
00427041  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
00427045  8b 86 a4 00 00 00        MOV EAX,dword ptr [ESI + 0xa4]
0042704b  e8 70 65 fe ff           CALL 0x0040d5c0
00427050  85 c0                    TEST EAX,EAX
00427052  75 1c                    JNZ 0x00427070
00427054  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
00427057  84 c0                    TEST AL,AL
00427059  74 10                    JZ 0x0042706b
0042705b  8b 46 4c                 MOV EAX,dword ptr [ESI + 0x4c]
0042705e  85 c0                    TEST EAX,EAX
00427060  7c 0e                    JL 0x00427070
00427062  7f 07                    JG 0x0042706b
00427064  8b 46 48                 MOV EAX,dword ptr [ESI + 0x48]
00427067  85 c0                    TEST EAX,EAX
00427069  76 05                    JBE 0x00427070
0042706b  e8 f0 fe ff ff           CALL 0x00426f60
00427070  5e                       POP ESI
00427071  c3                       RET
