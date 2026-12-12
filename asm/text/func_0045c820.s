; FUN_0045c820 @ 0x0045c820, 15 bytes
0045c820  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
0045c823  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0045c827  2b d0                    SUB EDX,EAX
0045c829  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
0045c82c  c2 04 00                 RET 0x4
