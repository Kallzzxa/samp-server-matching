; FUN_0045ba80 @ 0x0045ba80, 22 bytes
0045ba80  8b c1                    MOV EAX,ECX
0045ba82  83 38 00                 CMP dword ptr [EAX],0x0
0045ba85  74 0e                    JZ 0x0045ba95
0045ba87  8b 48 08                 MOV ECX,dword ptr [EAX + 0x8]
0045ba8a  8b 49 08                 MOV ECX,dword ptr [ECX + 0x8]
0045ba8d  3b 48 04                 CMP ECX,dword ptr [EAX + 0x4]
0045ba90  74 03                    JZ 0x0045ba95
0045ba92  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045ba95  c3                       RET
