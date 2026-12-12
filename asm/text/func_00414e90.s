; FUN_00414e90 @ 0x00414e90, 85 bytes
00414e90  55                       PUSH EBP
00414e91  56                       PUSH ESI
00414e92  8b f0                    MOV ESI,EAX
00414e94  8b 6e 18                 MOV EBP,dword ptr [ESI + 0x18]
00414e97  8d 45 01                 LEA EAX,[EBP + 0x1]
00414e9a  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
00414e9d  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
00414ea0  3b e8                    CMP EBP,EAX
00414ea2  7c 2b                    JL 0x00414ecf
00414ea4  53                       PUSH EBX
00414ea5  8b 1e                    MOV EBX,dword ptr [ESI]
00414ea7  8d 44 00 05              LEA EAX,[EAX + EAX*0x1 + 0x5]
00414eab  57                       PUSH EDI
00414eac  8b 7e 20                 MOV EDI,dword ptr [ESI + 0x20]
00414eaf  8d 14 85 00 00 00 00     LEA EDX,[EAX*0x4 + 0x0]
00414eb6  e8 95 db ff ff           CALL 0x00412a50
00414ebb  8b 0e                    MOV ECX,dword ptr [ESI]
00414ebd  8b d0                    MOV EDX,EAX
00414ebf  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
00414ec2  e8 e9 31 ff ff           CALL 0x004080b0
00414ec7  c1 e8 02                 SHR EAX,0x2
00414eca  5f                       POP EDI
00414ecb  89 46 1c                 MOV dword ptr [ESI + 0x1c],EAX
00414ece  5b                       POP EBX
00414ecf  8b 76 20                 MOV ESI,dword ptr [ESI + 0x20]
00414ed2  85 f6                    TEST ESI,ESI
00414ed4  74 07                    JZ 0x00414edd
00414ed6  c7 04 ae ff ff ff ff     MOV dword ptr [ESI + EBP*0x4],0xffffffff
00414edd  83 c8 ff                 OR EAX,0xffffffff
00414ee0  5e                       POP ESI
00414ee1  2b c5                    SUB EAX,EBP
00414ee3  5d                       POP EBP
00414ee4  c3                       RET
