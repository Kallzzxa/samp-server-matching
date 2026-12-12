; FUN_0041a730 @ 0x0041a730, 40 bytes
0041a730  51                       PUSH ECX
0041a731  8d 04 24                 LEA EAX,[ESP]
0041a734  50                       PUSH EAX
0041a735  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0041a738  8d 4e 18                 LEA ECX,[ESI + 0x18]
0041a73b  51                       PUSH ECX
0041a73c  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0041a740  8d 56 14                 LEA EDX,[ESI + 0x14]
0041a743  52                       PUSH EDX
0041a744  6a 03                    PUSH 0x3
0041a746  6a 18                    PUSH 0x18
0041a748  e8 d3 be ff ff           CALL 0x00416620
0041a74d  89 46 10                 MOV dword ptr [ESI + 0x10],EAX
0041a750  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0041a754  83 c4 18                 ADD ESP,0x18
0041a757  c3                       RET
