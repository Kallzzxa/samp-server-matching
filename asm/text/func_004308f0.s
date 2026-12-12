; FUN_004308f0 @ 0x004308f0, 106 bytes
004308f0  53                       PUSH EBX
004308f1  55                       PUSH EBP
004308f2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004308f6  56                       PUSH ESI
004308f7  8b 75 00                 MOV ESI,dword ptr [EBP]
004308fa  8a 5e 7c                 MOV BL,byte ptr [ESI + 0x7c]
004308fd  57                       PUSH EDI
004308fe  8b f8                    MOV EDI,EAX
00430900  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00430903  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
00430906  8a 51 49                 MOV DL,byte ptr [ECX + 0x49]
00430909  88 54 24 14              MOV byte ptr [ESP + 0x14],DL
0043090d  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00430911  0f b6 d3                 MOVZX EDX,BL
00430914  50                       PUSH EAX
00430915  8b c7                    MOV EAX,EDI
00430917  8b ce                    MOV ECX,ESI
00430919  e8 c2 ad fe ff           CALL 0x0041b6e0
0043091e  83 c4 04                 ADD ESP,0x4
00430921  84 db                    TEST BL,BL
00430923  75 30                    JNZ 0x00430955
00430925  85 c0                    TEST EAX,EAX
00430927  74 07                    JZ 0x00430930
00430929  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
0043092c  85 c9                    TEST ECX,ECX
0043092e  75 25                    JNZ 0x00430955
00430930  8a 4c 24 14              MOV CL,byte ptr [ESP + 0x14]
00430934  56                       PUSH ESI
00430935  e8 d6 e5 ff ff           CALL 0x0042ef10
0043093a  8b f0                    MOV ESI,EAX
0043093c  83 c4 04                 ADD ESP,0x4
0043093f  85 f6                    TEST ESI,ESI
00430941  75 10                    JNZ 0x00430953
00430943  57                       PUSH EDI
00430944  68 64 7f 4b 00           PUSH 0x4b7f64
00430949  8b fd                    MOV EDI,EBP
0043094b  e8 b0 81 fe ff           CALL 0x00418b00
00430950  83 c4 08                 ADD ESP,0x8
00430953  8b c6                    MOV EAX,ESI
00430955  5f                       POP EDI
00430956  5e                       POP ESI
00430957  5d                       POP EBP
00430958  5b                       POP EBX
00430959  c3                       RET
