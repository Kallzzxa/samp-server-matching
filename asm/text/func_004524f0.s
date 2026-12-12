; FUN_004524f0 @ 0x004524f0, 58 bytes
004524f0  56                       PUSH ESI
004524f1  8b f1                    MOV ESI,ECX
004524f3  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004524f6  8b 4c 24 08              MOV ECX,dword ptr [ESP + 0x8]
004524fa  3b c8                    CMP ECX,EAX
004524fc  73 28                    JNC 0x00452526
004524fe  2b c1                    SUB EAX,ECX
00452500  57                       PUSH EDI
00452501  8b 3e                    MOV EDI,dword ptr [ESI]
00452503  48                       DEC EAX
00452504  8d 14 49                 LEA EDX,[ECX + ECX*0x2]
00452507  8d 04 40                 LEA EAX,[EAX + EAX*0x2]
0045250a  8d 14 97                 LEA EDX,[EDI + EDX*0x4]
0045250d  c1 e0 02                 SHL EAX,0x2
00452510  50                       PUSH EAX
00452511  8d 4a 0c                 LEA ECX,[EDX + 0xc]
00452514  51                       PUSH ECX
00452515  52                       PUSH EDX
00452516  e8 35 e3 04 00           CALL 0x004a0850
0045251b  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045251e  83 c4 0c                 ADD ESP,0xc
00452521  48                       DEC EAX
00452522  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
00452525  5f                       POP EDI
00452526  5e                       POP ESI
00452527  c2 04 00                 RET 0x4
