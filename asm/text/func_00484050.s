; FUN_00484050 @ 0x00484050, 44 bytes
00484050  56                       PUSH ESI
00484051  8b f1                    MOV ESI,ECX
00484053  8b 86 ba 30 00 00        MOV EAX,dword ptr [ESI + 0x30ba]
00484059  85 c0                    TEST EAX,EAX
0048405b  74 13                    JZ 0x00484070
0048405d  50                       PUSH EAX
0048405e  e8 e5 bb 01 00           CALL 0x0049fc48
00484063  83 c4 04                 ADD ESP,0x4
00484066  c7 86 ba 30 00 00 00 00 00 00 MOV dword ptr [ESI + 0x30ba],0x0
00484070  c7 86 b6 30 00 00 00 00 00 00 MOV dword ptr [ESI + 0x30b6],0x0
0048407a  5e                       POP ESI
0048407b  c3                       RET
