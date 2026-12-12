; FUN_00410320 @ 0x00410320, 115 bytes
00410320  51                       PUSH ECX
00410321  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00410325  55                       PUSH EBP
00410326  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
0041032a  56                       PUSH ESI
0041032b  8b f0                    MOV ESI,EAX
0041032d  33 c0                    XOR EAX,EAX
0041032f  85 d2                    TEST EDX,EDX
00410331  0f 95 c0                 SETNZ AL
00410334  57                       PUSH EDI
00410335  33 ff                    XOR EDI,EDI
00410337  83 c0 6a                 ADD EAX,0x6a
0041033a  85 f6                    TEST ESI,ESI
0041033c  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00410340  74 4a                    JZ 0x0041038c
00410342  0f b6 4e 08              MOVZX ECX,byte ptr [ESI + 0x8]
00410346  3b 4c 24 0c              CMP ECX,dword ptr [ESP + 0xc]
0041034a  75 39                    JNZ 0x00410385
0041034c  8a 54 24 20              MOV DL,byte ptr [ESP + 0x20]
00410350  84 56 09                 TEST byte ptr [ESI + 0x9],DL
00410353  74 30                    JZ 0x00410385
00410355  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
00410358  50                       PUSH EAX
00410359  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0041035d  e8 ce fe ff ff           CALL 0x00410230
00410362  83 c4 04                 ADD ESP,0x4
00410365  85 c0                    TEST EAX,EAX
00410367  74 1c                    JZ 0x00410385
00410369  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0041036d  55                       PUSH EBP
0041036e  53                       PUSH EBX
0041036f  56                       PUSH ESI
00410370  51                       PUSH ECX
00410371  e8 9a a6 03 00           CALL 0x0044aa10
00410376  83 c4 10                 ADD ESP,0x10
00410379  85 c0                    TEST EAX,EAX
0041037b  74 08                    JZ 0x00410385
0041037d  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00410381  0b 7c 90 0c              OR EDI,dword ptr [EAX + EDX*0x4 + 0xc]
00410385  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00410388  85 f6                    TEST ESI,ESI
0041038a  75 b6                    JNZ 0x00410342
0041038c  8b c7                    MOV EAX,EDI
0041038e  5f                       POP EDI
0041038f  5e                       POP ESI
00410390  5d                       POP EBP
00410391  59                       POP ECX
00410392  c3                       RET
