; FUN_00482730 @ 0x00482730, 55 bytes
00482730  53                       PUSH EBX
00482731  56                       PUSH ESI
00482732  57                       PUSH EDI
00482733  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00482737  8a 47 15                 MOV AL,byte ptr [EDI + 0x15]
0048273a  84 c0                    TEST AL,AL
0048273c  8b d9                    MOV EBX,ECX
0048273e  8b f7                    MOV ESI,EDI
00482740  75 1f                    JNZ 0x00482761
00482742  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00482745  50                       PUSH EAX
00482746  8b cb                    MOV ECX,EBX
00482748  e8 e3 ff ff ff           CALL 0x00482730
0048274d  8b 36                    MOV ESI,dword ptr [ESI]
0048274f  57                       PUSH EDI
00482750  e8 13 ec 01 00           CALL 0x004a1368
00482755  8a 46 15                 MOV AL,byte ptr [ESI + 0x15]
00482758  83 c4 04                 ADD ESP,0x4
0048275b  84 c0                    TEST AL,AL
0048275d  8b fe                    MOV EDI,ESI
0048275f  74 e1                    JZ 0x00482742
00482761  5f                       POP EDI
00482762  5e                       POP ESI
00482763  5b                       POP EBX
00482764  c2 04 00                 RET 0x4
