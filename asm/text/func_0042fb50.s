; FUN_0042fb50 @ 0x0042fb50, 215 bytes
0042fb50  56                       PUSH ESI
0042fb51  8b f0                    MOV ESI,EAX
0042fb53  57                       PUSH EDI
0042fb54  8b 3e                    MOV EDI,dword ptr [ESI]
0042fb56  56                       PUSH ESI
0042fb57  e8 c4 e1 ff ff           CALL 0x0042dd20
0042fb5c  8b 46 54                 MOV EAX,dword ptr [ESI + 0x54]
0042fb5f  83 c4 04                 ADD ESP,0x4
0042fb62  85 c0                    TEST EAX,EAX
0042fb64  7c 68                    JL 0x0042fbce
0042fb66  8b 46 5c                 MOV EAX,dword ptr [ESI + 0x5c]
0042fb69  85 c0                    TEST EAX,EAX
0042fb6b  74 3c                    JZ 0x0042fba9
0042fb6d  e8 1e 82 fd ff           CALL 0x00407d90
0042fb72  8b 46 5c                 MOV EAX,dword ptr [ESI + 0x5c]
0042fb75  8b 97 d0 00 00 00        MOV EDX,dword ptr [EDI + 0xd0]
0042fb7b  6a ff                    PUSH -0x1
0042fb7d  50                       PUSH EAX
0042fb7e  b0 01                    MOV AL,0x1
0042fb80  83 c9 ff                 OR ECX,0xffffffff
0042fb83  e8 58 ea ff ff           CALL 0x0042e5e0
0042fb88  e8 13 82 fd ff           CALL 0x00407da0
0042fb8d  8b 4e 58                 MOV ECX,dword ptr [ESI + 0x58]
0042fb90  89 4f 14                 MOV dword ptr [EDI + 0x14],ECX
0042fb93  8b 56 5c                 MOV EDX,dword ptr [ESI + 0x5c]
0042fb96  52                       PUSH EDX
0042fb97  57                       PUSH EDI
0042fb98  e8 93 85 fd ff           CALL 0x00408130
0042fb9d  83 c4 10                 ADD ESP,0x10
0042fba0  c7 46 5c 00 00 00 00     MOV dword ptr [ESI + 0x5c],0x0
0042fba7  eb 18                    JMP 0x0042fbc1
0042fba9  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
0042fbac  85 c0                    TEST EAX,EAX
0042fbae  6a 00                    PUSH 0x0
0042fbb0  74 03                    JZ 0x0042fbb5
0042fbb2  50                       PUSH EAX
0042fbb3  eb 02                    JMP 0x0042fbb7
0042fbb5  6a 00                    PUSH 0x0
0042fbb7  8b c7                    MOV EAX,EDI
0042fbb9  e8 d2 fd ff ff           CALL 0x0042f990
0042fbbe  83 c4 08                 ADD ESP,0x8
0042fbc1  8a 46 63                 MOV AL,byte ptr [ESI + 0x63]
0042fbc4  84 c0                    TEST AL,AL
0042fbc6  74 48                    JZ 0x0042fc10
0042fbc8  c6 46 62 01              MOV byte ptr [ESI + 0x62],0x1
0042fbcc  eb 42                    JMP 0x0042fc10
0042fbce  8b 46 58                 MOV EAX,dword ptr [ESI + 0x58]
0042fbd1  85 c0                    TEST EAX,EAX
0042fbd3  74 3b                    JZ 0x0042fc10
0042fbd5  8a 4e 62                 MOV CL,byte ptr [ESI + 0x62]
0042fbd8  84 c9                    TEST CL,CL
0042fbda  74 34                    JZ 0x0042fc10
0042fbdc  6a 00                    PUSH 0x0
0042fbde  50                       PUSH EAX
0042fbdf  8b c7                    MOV EAX,EDI
0042fbe1  e8 aa fd ff ff           CALL 0x0042f990
0042fbe6  8b 46 5c                 MOV EAX,dword ptr [ESI + 0x5c]
0042fbe9  8b 97 d0 00 00 00        MOV EDX,dword ptr [EDI + 0xd0]
0042fbef  6a ff                    PUSH -0x1
0042fbf1  50                       PUSH EAX
0042fbf2  b0 01                    MOV AL,0x1
0042fbf4  83 c9 ff                 OR ECX,0xffffffff
0042fbf7  e8 e4 e9 ff ff           CALL 0x0042e5e0
0042fbfc  8b 4e 5c                 MOV ECX,dword ptr [ESI + 0x5c]
0042fbff  51                       PUSH ECX
0042fc00  57                       PUSH EDI
0042fc01  e8 2a 85 fd ff           CALL 0x00408130
0042fc06  83 c4 18                 ADD ESP,0x18
0042fc09  c7 46 5c 00 00 00 00     MOV dword ptr [ESI + 0x5c],0x0
0042fc10  e8 2b dc fd ff           CALL 0x0040d840
0042fc15  8b 4e 58                 MOV ECX,dword ptr [ESI + 0x58]
0042fc18  c7 46 44 a5 ea bc 26     MOV dword ptr [ESI + 0x44],0x26bceaa5
0042fc1f  8b 47 18                 MOV EAX,dword ptr [EDI + 0x18]
0042fc22  5f                       POP EDI
0042fc23  23 c1                    AND EAX,ECX
0042fc25  5e                       POP ESI
0042fc26  c3                       RET
