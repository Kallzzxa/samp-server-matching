; FUN_00456040 @ 0x00456040, 171 bytes
00456040  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
00456044  85 c0                    TEST EAX,EAX
00456046  56                       PUSH ESI
00456047  57                       PUSH EDI
00456048  74 52                    JZ 0x0045609c
0045604a  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0045604e  56                       PUSH ESI
0045604f  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00456053  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
00456057  56                       PUSH ESI
00456058  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0045605c  56                       PUSH ESI
0045605d  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00456061  8b 10                    MOV EDX,dword ptr [EAX]
00456063  56                       PUSH ESI
00456064  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00456068  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
0045606b  56                       PUSH ESI
0045606c  83 ec 08                 SUB ESP,0x8
0045606f  8b f4                    MOV ESI,ESP
00456071  89 3e                    MOV dword ptr [ESI],EDI
00456073  66 8b 7c 24 40           MOV DI,word ptr [ESP + 0x40]
00456078  66 89 7e 04              MOV word ptr [ESI + 0x4],DI
0045607c  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00456080  56                       PUSH ESI
00456081  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
00456085  56                       PUSH ESI
00456086  8b 74 24 38              MOV ESI,dword ptr [ESP + 0x38]
0045608a  56                       PUSH ESI
0045608b  52                       PUSH EDX
0045608c  50                       PUSH EAX
0045608d  8b 44 24 3c              MOV EAX,dword ptr [ESP + 0x3c]
00456091  50                       PUSH EAX
00456092  e8 29 fe ff ff           CALL 0x00455ec0
00456097  5f                       POP EDI
00456098  5e                       POP ESI
00456099  c2 30 00                 RET 0x30
0045609c  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
004560a0  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004560a4  52                       PUSH EDX
004560a5  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004560a9  50                       PUSH EAX
004560aa  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004560ae  52                       PUSH EDX
004560af  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004560b3  50                       PUSH EAX
004560b4  52                       PUSH EDX
004560b5  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004560b9  83 ec 08                 SUB ESP,0x8
004560bc  8b c4                    MOV EAX,ESP
004560be  89 10                    MOV dword ptr [EAX],EDX
004560c0  66 8b 54 24 40           MOV DX,word ptr [ESP + 0x40]
004560c5  66 89 50 04              MOV word ptr [EAX + 0x4],DX
004560c9  8b 44 24 38              MOV EAX,dword ptr [ESP + 0x38]
004560cd  8b 54 24 34              MOV EDX,dword ptr [ESP + 0x34]
004560d1  50                       PUSH EAX
004560d2  8b 44 24 34              MOV EAX,dword ptr [ESP + 0x34]
004560d6  52                       PUSH EDX
004560d7  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004560db  50                       PUSH EAX
004560dc  6a 00                    PUSH 0x0
004560de  6a 00                    PUSH 0x0
004560e0  52                       PUSH EDX
004560e1  e8 da fd ff ff           CALL 0x00455ec0
004560e6  5f                       POP EDI
004560e7  5e                       POP ESI
004560e8  c2 30 00                 RET 0x30
