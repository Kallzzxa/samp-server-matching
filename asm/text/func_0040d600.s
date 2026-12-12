; FUN_0040d600 @ 0x0040d600, 20 bytes
0040d600  39 41 0c                 CMP dword ptr [ECX + 0xc],EAX
0040d603  7e 0e                    JLE 0x0040d613
0040d605  8b 49 14                 MOV ECX,dword ptr [ECX + 0x14]
0040d608  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0040d60c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
0040d60f  89 54 81 04              MOV dword ptr [ECX + EAX*0x4 + 0x4],EDX
0040d613  c3                       RET
