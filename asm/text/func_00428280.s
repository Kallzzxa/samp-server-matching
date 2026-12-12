; FUN_00428280 @ 0x00428280, 129 bytes
00428280  51                       PUSH ECX
00428281  55                       PUSH EBP
00428282  8b 2b                    MOV EBP,dword ptr [EBX]
00428284  85 ed                    TEST EBP,EBP
00428286  74 74                    JZ 0x004282fc
00428288  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
0042828b  56                       PUSH ESI
0042828c  57                       PUSH EDI
0042828d  8b fd                    MOV EDI,EBP
0042828f  89 44 24 0c              MOV dword ptr [ESP + 0xc],EAX
00428293  e8 28 40 fe ff           CALL 0x0040c2c0
00428298  8b f3                    MOV ESI,EBX
0042829a  e8 81 44 fe ff           CALL 0x0040c720
0042829f  8b 43 0c                 MOV EAX,dword ptr [EBX + 0xc]
004282a2  85 c0                    TEST EAX,EAX
004282a4  74 08                    JZ 0x004282ae
004282a6  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
004282a9  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
004282ac  eb 0a                    JMP 0x004282b8
004282ae  8b 53 08                 MOV EDX,dword ptr [EBX + 0x8]
004282b1  8b 44 24 0c              MOV EAX,dword ptr [ESP + 0xc]
004282b5  89 50 08                 MOV dword ptr [EAX + 0x8],EDX
004282b8  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004282bb  85 c0                    TEST EAX,EAX
004282bd  74 06                    JZ 0x004282c5
004282bf  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
004282c2  89 48 0c                 MOV dword ptr [EAX + 0xc],ECX
004282c5  33 f6                    XOR ESI,ESI
004282c7  66 39 73 5c              CMP word ptr [EBX + 0x5c],SI
004282cb  7c 16                    JL 0x004282e3
004282cd  8d 7b 60                 LEA EDI,[EBX + 0x60]
004282d0  8b 07                    MOV EAX,dword ptr [EDI]
004282d2  e8 39 f3 ff ff           CALL 0x00427610
004282d7  0f bf 53 5c              MOVSX EDX,word ptr [EBX + 0x5c]
004282db  46                       INC ESI
004282dc  83 c7 04                 ADD EDI,0x4
004282df  3b f2                    CMP ESI,EDX
004282e1  7e ed                    JLE 0x004282d0
004282e3  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
004282e7  e8 74 fa ff ff           CALL 0x00427d60
004282ec  8b f3                    MOV ESI,EBX
004282ee  e8 5d 43 fe ff           CALL 0x0040c650
004282f3  8b c5                    MOV EAX,EBP
004282f5  e8 46 40 fe ff           CALL 0x0040c340
004282fa  5f                       POP EDI
004282fb  5e                       POP ESI
004282fc  33 c0                    XOR EAX,EAX
004282fe  5d                       POP EBP
004282ff  59                       POP ECX
00428300  c3                       RET
