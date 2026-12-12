; FUN_00483320 @ 0x00483320, 317 bytes
00483320  83 ec 14                 SUB ESP,0x14
00483323  57                       PUSH EDI
00483324  8b f9                    MOV EDI,ECX
00483326  8b 4f 04                 MOV ECX,dword ptr [EDI + 0x4]
00483329  8b 01                    MOV EAX,dword ptr [ECX]
0048332b  3b c1                    CMP EAX,ECX
0048332d  89 7c 24 0c              MOV dword ptr [ESP + 0xc],EDI
00483331  89 44 24 04              MOV dword ptr [ESP + 0x4],EAX
00483335  0f 84 1b 01 00 00        JZ 0x00483456
0048333b  53                       PUSH EBX
0048333c  55                       PUSH EBP
0048333d  56                       PUSH ESI
0048333e  8b ff                    MOV EDI,EDI
00483340  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00483343  8b b1 03 01 00 00        MOV ESI,dword ptr [ECX + 0x103]
00483349  8b 54 24 28              MOV EDX,dword ptr [ESP + 0x28]
0048334d  2b f2                    SUB ESI,EDX
0048334f  89 b1 03 01 00 00        MOV dword ptr [ECX + 0x103],ESI
00483355  8b 48 10                 MOV ECX,dword ptr [EAX + 0x10]
00483358  8b 91 03 01 00 00        MOV EDX,dword ptr [ECX + 0x103]
0048335e  85 d2                    TEST EDX,EDX
00483360  0f 8f d1 00 00 00        JG 0x00483437
00483366  8d 4c 24 10              LEA ECX,[ESP + 0x10]
0048336a  e8 a1 f2 ff ff           CALL 0x00482610
0048336f  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00483373  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00483377  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
0048337b  e8 f0 f2 ff ff           CALL 0x00482670
00483380  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00483384  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00483387  8b 88 0b 01 00 00        MOV ECX,dword ptr [EAX + 0x10b]
0048338d  85 c9                    TEST ECX,ECX
0048338f  75 6e                    JNZ 0x004833ff
00483391  8b 0d 38 c4 4f 00        MOV ECX,dword ptr [0x004fc438]
00483397  83 39 00                 CMP dword ptr [ECX],0x0
0048339a  74 63                    JZ 0x004833ff
0048339c  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
0048339f  8b 98 0f 01 00 00        MOV EBX,dword ptr [EAX + 0x10f]
004833a5  85 db                    TEST EBX,EBX
004833a7  74 56                    JZ 0x004833ff
004833a9  8d 54 24 14              LEA EDX,[ESP + 0x14]
004833ad  52                       PUSH EDX
004833ae  50                       PUSH EAX
004833af  53                       PUSH EBX
004833b0  e8 5b e3 f7 ff           CALL 0x00401710
004833b5  83 c4 0c                 ADD ESP,0xc
004833b8  85 c0                    TEST EAX,EAX
004833ba  75 43                    JNZ 0x004833ff
004833bc  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
004833bf  8b b8 13 01 00 00        MOV EDI,dword ptr [EAX + 0x113]
004833c5  33 f6                    XOR ESI,ESI
004833c7  85 ff                    TEST EDI,EDI
004833c9  7e 1d                    JLE 0x004833e8
004833cb  8b a8 17 01 00 00        MOV EBP,dword ptr [EAX + 0x117]
004833d1  8b 44 b5 00              MOV EAX,dword ptr [EBP + ESI*0x4]
004833d5  50                       PUSH EAX
004833d6  53                       PUSH EBX
004833d7  e8 74 e8 f7 ff           CALL 0x00401c50
004833dc  83 c4 08                 ADD ESP,0x8
004833df  46                       INC ESI
004833e0  3b f7                    CMP ESI,EDI
004833e2  7c ed                    JL 0x004833d1
004833e4  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004833e8  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004833ec  51                       PUSH ECX
004833ed  8d 54 24 24              LEA EDX,[ESP + 0x24]
004833f1  52                       PUSH EDX
004833f2  53                       PUSH EBX
004833f3  e8 98 e8 f7 ff           CALL 0x00401c90
004833f8  8b 7c 24 24              MOV EDI,dword ptr [ESP + 0x24]
004833fc  83 c4 0c                 ADD ESP,0xc
004833ff  8b 45 10                 MOV EAX,dword ptr [EBP + 0x10]
00483402  8b 88 07 01 00 00        MOV ECX,dword ptr [EAX + 0x107]
00483408  85 c9                    TEST ECX,ECX
0048340a  74 10                    JZ 0x0048341c
0048340c  8b e8                    MOV EBP,EAX
0048340e  8b 85 ff 00 00 00        MOV EAX,dword ptr [EBP + 0xff]
00483414  89 85 03 01 00 00        MOV dword ptr [EBP + 0x103],EAX
0048341a  eb 13                    JMP 0x0048342f
0048341c  50                       PUSH EAX
0048341d  8b cf                    MOV ECX,EDI
0048341f  e8 1c f1 ff ff           CALL 0x00482540
00483424  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
00483427  51                       PUSH ECX
00483428  8b cf                    MOV ECX,EDI
0048342a  e8 91 fe ff ff           CALL 0x004832c0
0048342f  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00483433  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00483437  8b 77 04                 MOV ESI,dword ptr [EDI + 0x4]
0048343a  3b c6                    CMP EAX,ESI
0048343c  74 15                    JZ 0x00483453
0048343e  8d 4c 24 10              LEA ECX,[ESP + 0x10]
00483442  e8 c9 f1 ff ff           CALL 0x00482610
00483447  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0048344b  3b c6                    CMP EAX,ESI
0048344d  0f 85 ed fe ff ff        JNZ 0x00483340
00483453  5e                       POP ESI
00483454  5d                       POP EBP
00483455  5b                       POP EBX
00483456  5f                       POP EDI
00483457  83 c4 14                 ADD ESP,0x14
0048345a  c2 04 00                 RET 0x4
