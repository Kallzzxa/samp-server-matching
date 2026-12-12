; FUN_0041a760 @ 0x0041a760, 40 bytes
0041a760  51                       PUSH ECX
0041a761  8d 04 24                 LEA EAX,[ESP]
0041a764  50                       PUSH EAX
0041a765  8b 46 20                 MOV EAX,dword ptr [ESI + 0x20]
0041a768  8d 4e 28                 LEA ECX,[ESI + 0x28]
0041a76b  51                       PUSH ECX
0041a76c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041a770  8d 56 24                 LEA EDX,[ESI + 0x24]
0041a773  52                       PUSH EDX
0041a774  6a 03                    PUSH 0x3
0041a776  6a 10                    PUSH 0x10
0041a778  e8 a3 be ff ff           CALL 0x00416620
0041a77d  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
0041a780  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041a784  83 c4 18                 ADD ESP,0x18
0041a787  c3                       RET
