; FUN_00497e70 @ 0x00497e70, 76 bytes
00497e70  55                       PUSH EBP
00497e71  8b ec                    MOV EBP,ESP
00497e73  83 ec 08                 SUB ESP,0x8
00497e76  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
00497e79  53                       PUSH EBX
00497e7a  56                       PUSH ESI
00497e7b  c7 45 f8 64 00 00 00     MOV dword ptr [EBP + -0x8],0x64
00497e82  89 4d fc                 MOV dword ptr [EBP + -0x4],ECX
00497e85  89 45 08                 MOV dword ptr [EBP + 0x8],EAX
00497e88  50                       PUSH EAX
00497e89  53                       PUSH EBX
00497e8a  51                       PUSH ECX
00497e8b  52                       PUSH EDX
00497e8c  56                       PUSH ESI
00497e8d  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
00497e90  8b 5d fc                 MOV EBX,dword ptr [EBP + -0x4]
00497e93  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
00497e96  33 d2                    XOR EDX,EDX
00497e98  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00497e9b  f7 d8                    NEG EAX
00497e9d  8b 04 96                 MOV EAX,dword ptr [ESI + EDX*0x4]
00497ea0  11 04 93                 ADC dword ptr [EBX + EDX*0x4],EAX
00497ea3  42                       INC EDX
00497ea4  49                       DEC ECX
00497ea5  75 f6                    JNZ 0x00497e9d
00497ea7  13 c9                    ADC ECX,ECX
00497ea9  89 4d 0c                 MOV dword ptr [EBP + 0xc],ECX
00497eac  5e                       POP ESI
00497ead  5a                       POP EDX
00497eae  59                       POP ECX
00497eaf  5b                       POP EBX
00497eb0  58                       POP EAX
00497eb1  8b 45 0c                 MOV EAX,dword ptr [EBP + 0xc]
00497eb4  5e                       POP ESI
00497eb5  5b                       POP EBX
00497eb6  8b e5                    MOV ESP,EBP
00497eb8  5d                       POP EBP
00497eb9  c2 08 00                 RET 0x8
