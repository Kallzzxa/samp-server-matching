; FUN_00490420 @ 0x00490420, 85 bytes
00490420  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
00490424  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00490427  53                       PUSH EBX
00490428  56                       PUSH ESI
00490429  8b 30                    MOV ESI,dword ptr [EAX]
0049042b  89 72 08                 MOV dword ptr [EDX + 0x8],ESI
0049042e  8b 30                    MOV ESI,dword ptr [EAX]
00490430  8a 5e 2d                 MOV BL,byte ptr [ESI + 0x2d]
00490433  84 db                    TEST BL,BL
00490435  75 03                    JNZ 0x0049043a
00490437  89 56 04                 MOV dword ptr [ESI + 0x4],EDX
0049043a  8b 72 04                 MOV ESI,dword ptr [EDX + 0x4]
0049043d  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00490440  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
00490443  3b 51 04                 CMP EDX,dword ptr [ECX + 0x4]
00490446  75 0d                    JNZ 0x00490455
00490448  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0049044b  5e                       POP ESI
0049044c  89 10                    MOV dword ptr [EAX],EDX
0049044e  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00490451  5b                       POP EBX
00490452  c2 04 00                 RET 0x4
00490455  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
00490458  3b 11                    CMP EDX,dword ptr [ECX]
0049045a  75 0c                    JNZ 0x00490468
0049045c  89 01                    MOV dword ptr [ECX],EAX
0049045e  5e                       POP ESI
0049045f  89 10                    MOV dword ptr [EAX],EDX
00490461  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00490464  5b                       POP EBX
00490465  c2 04 00                 RET 0x4
00490468  89 41 08                 MOV dword ptr [ECX + 0x8],EAX
0049046b  5e                       POP ESI
0049046c  89 10                    MOV dword ptr [EAX],EDX
0049046e  89 42 04                 MOV dword ptr [EDX + 0x4],EAX
00490471  5b                       POP EBX
00490472  c2 04 00                 RET 0x4
