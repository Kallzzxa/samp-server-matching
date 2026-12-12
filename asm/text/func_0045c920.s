; FUN_0045c920 @ 0x0045c920, 53 bytes
0045c920  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0045c924  56                       PUSH ESI
0045c925  8b f1                    MOV ESI,ECX
0045c927  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045c92a  3b d0                    CMP EDX,EAX
0045c92c  73 23                    JNC 0x0045c951
0045c92e  8b 0e                    MOV ECX,dword ptr [ESI]
0045c930  8d 0c 91                 LEA ECX,[ECX + EDX*0x4]
0045c933  2b c2                    SUB EAX,EDX
0045c935  8d 14 85 fc ff ff ff     LEA EDX,[EAX*0x4 + 0xfffffffc]
0045c93c  52                       PUSH EDX
0045c93d  8d 41 04                 LEA EAX,[ECX + 0x4]
0045c940  50                       PUSH EAX
0045c941  51                       PUSH ECX
0045c942  e8 09 3f 04 00           CALL 0x004a0850
0045c947  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
0045c94a  83 c4 0c                 ADD ESP,0xc
0045c94d  48                       DEC EAX
0045c94e  89 46 04                 MOV dword ptr [ESI + 0x4],EAX
0045c951  5e                       POP ESI
0045c952  c2 04 00                 RET 0x4
