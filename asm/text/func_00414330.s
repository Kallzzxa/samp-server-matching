; FUN_00414330 @ 0x00414330, 64 bytes
00414330  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
00414333  85 c0                    TEST EAX,EAX
00414335  75 38                    JNZ 0x0041436f
00414337  80 7e 0e 02              CMP byte ptr [ESI + 0xe],0x2
0041433b  73 06                    JNC 0x00414343
0041433d  b8 01 00 00 00           MOV EAX,0x1
00414342  c3                       RET
00414343  8a 46 0f                 MOV AL,byte ptr [ESI + 0xf]
00414346  84 c0                    TEST AL,AL
00414348  75 10                    JNZ 0x0041435a
0041434a  8a 46 04                 MOV AL,byte ptr [ESI + 0x4]
0041434d  84 c0                    TEST AL,AL
0041434f  74 09                    JZ 0x0041435a
00414351  80 7e 05 01              CMP byte ptr [ESI + 0x5],0x1
00414355  75 03                    JNZ 0x0041435a
00414357  33 c0                    XOR EAX,EAX
00414359  c3                       RET
0041435a  0f b6 46 13              MOVZX EAX,byte ptr [ESI + 0x13]
0041435e  50                       PUSH EAX
0041435f  8b c6                    MOV EAX,ESI
00414361  e8 6a f8 ff ff           CALL 0x00413bd0
00414366  56                       PUSH ESI
00414367  e8 44 71 ff ff           CALL 0x0040b4b0
0041436c  83 c4 08                 ADD ESP,0x8
0041436f  c3                       RET
