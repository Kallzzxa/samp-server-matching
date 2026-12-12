; FUN_0046fd00 @ 0x0046fd00, 83 bytes
0046fd00  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0046fd04  56                       PUSH ESI
0046fd05  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0046fd09  57                       PUSH EDI
0046fd0a  33 c0                    XOR EAX,EAX
0046fd0c  b9 00 04 00 00           MOV ECX,0x400
0046fd11  bf 00 b4 4f 00           MOV EDI,0x4fb400
0046fd16  f3 ab                    STOSD.REP ES:EDI
0046fd18  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
0046fd1c  8b 0c 82                 MOV ECX,dword ptr [EDX + EAX*0x4]
0046fd1f  51                       PUSH ECX
0046fd20  40                       INC EAX
0046fd21  56                       PUSH ESI
0046fd22  89 44 24 1c              MOV dword ptr [ESP + 0x1c],EAX
0046fd26  e8 75 ff ff ff           CALL 0x0046fca0
0046fd2b  8d 4c 24 1c              LEA ECX,[ESP + 0x1c]
0046fd2f  51                       PUSH ECX
0046fd30  52                       PUSH EDX
0046fd31  56                       PUSH ESI
0046fd32  50                       PUSH EAX
0046fd33  68 ff 0f 00 00           PUSH 0xfff
0046fd38  68 00 b4 4f 00           PUSH 0x4fb400
0046fd3d  e8 3e d9 ff ff           CALL 0x0046d680
0046fd42  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
0046fd46  83 c4 20                 ADD ESP,0x20
0046fd49  5f                       POP EDI
0046fd4a  89 02                    MOV dword ptr [EDX],EAX
0046fd4c  b8 00 b4 4f 00           MOV EAX,0x4fb400
0046fd51  5e                       POP ESI
0046fd52  c3                       RET
