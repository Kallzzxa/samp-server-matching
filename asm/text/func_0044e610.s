; FUN_0044e610 @ 0x0044e610, 140 bytes
0044e610  56                       PUSH ESI
0044e611  8b 74 24 0c              MOV ESI,dword ptr [ESP + 0xc]
0044e615  83 3e 00                 CMP dword ptr [ESI],0x0
0044e618  75 10                    JNZ 0x0044e62a
0044e61a  8d 44 24 08              LEA EAX,[ESP + 0x8]
0044e61e  50                       PUSH EAX
0044e61f  8b ce                    MOV ECX,ESI
0044e621  e8 3a fd ff ff           CALL 0x0044e360
0044e626  5e                       POP ESI
0044e627  c2 08 00                 RET 0x8
0044e62a  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e62d  85 c0                    TEST EAX,EAX
0044e62f  74 03                    JZ 0x0044e634
0044e631  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0044e634  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e637  8b 11                    MOV EDX,dword ptr [ECX]
0044e639  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0044e63c  53                       PUSH EBX
0044e63d  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0044e641  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
0044e644  57                       PUSH EDI
0044e645  33 ff                    XOR EDI,EDI
0044e647  3b c1                    CMP EAX,ECX
0044e649  73 20                    JNC 0x0044e66b
0044e64b  eb 03                    JMP 0x0044e650
0044e64d  8d 49 00                 ; alignment pad
0044e650  8b ce                    MOV ECX,ESI
0044e652  e8 29 d4 00 00           CALL 0x0045ba80
0044e657  8b 06                    MOV EAX,dword ptr [ESI]
0044e659  47                       INC EDI
0044e65a  3b f8                    CMP EDI,EAX
0044e65c  74 1f                    JZ 0x0044e67d
0044e65e  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
0044e661  8b 11                    MOV EDX,dword ptr [ECX]
0044e663  8b 42 04                 MOV EAX,dword ptr [EDX + 0x4]
0044e666  3b 43 04                 CMP EAX,dword ptr [EBX + 0x4]
0044e669  72 e5                    JC 0x0044e650
0044e66b  8d 44 24 10              LEA EAX,[ESP + 0x10]
0044e66f  50                       PUSH EAX
0044e670  8b ce                    MOV ECX,ESI
0044e672  e8 e9 fc ff ff           CALL 0x0044e360
0044e677  5f                       POP EDI
0044e678  5b                       POP EBX
0044e679  5e                       POP ESI
0044e67a  c2 08 00                 RET 0x8
0044e67d  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0044e680  85 c0                    TEST EAX,EAX
0044e682  74 06                    JZ 0x0044e68a
0044e684  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0044e687  89 4e 08                 MOV dword ptr [ESI + 0x8],ECX
0044e68a  8d 54 24 10              LEA EDX,[ESP + 0x10]
0044e68e  52                       PUSH EDX
0044e68f  8b ce                    MOV ECX,ESI
0044e691  e8 da cf 00 00           CALL 0x0045b670
0044e696  5f                       POP EDI
0044e697  5b                       POP EBX
0044e698  5e                       POP ESI
0044e699  c2 08 00                 RET 0x8
