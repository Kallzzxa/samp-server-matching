; FUN_0045c470 @ 0x0045c470, 23 bytes
0045c470  0f b6 44 24 04           MOVZX EAX,byte ptr [ESP + 0x4]
0045c475  3b 41 04                 CMP EAX,dword ptr [ECX + 0x4]
0045c478  72 05                    JC 0x0045c47f
0045c47a  33 c0                    XOR EAX,EAX
0045c47c  c2 04 00                 RET 0x4
0045c47f  8b 09                    MOV ECX,dword ptr [ECX]
0045c481  8b 04 81                 MOV EAX,dword ptr [ECX + EAX*0x4]
0045c484  c2 04 00                 RET 0x4
