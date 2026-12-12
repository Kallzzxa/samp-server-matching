; FUN_00434410 @ 0x00434410, 34 bytes
00434410  85 ff                    TEST EDI,EDI
00434412  74 1d                    JZ 0x00434431
00434414  8b 4f 58                 MOV ECX,dword ptr [EDI + 0x58]
00434417  56                       PUSH ESI
00434418  8b 37                    MOV ESI,dword ptr [EDI]
0043441a  e8 a1 fc ff ff           CALL 0x004340c0
0043441f  89 47 58                 MOV dword ptr [EDI + 0x58],EAX
00434422  8b 07                    MOV EAX,dword ptr [EDI]
00434424  8b 48 44                 MOV ECX,dword ptr [EAX + 0x44]
00434427  51                       PUSH ECX
00434428  e8 63 3a fd ff           CALL 0x00407e90
0043442d  83 c4 04                 ADD ESP,0x4
00434430  5e                       POP ESI
00434431  c3                       RET
