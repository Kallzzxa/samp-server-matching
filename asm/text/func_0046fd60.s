; FUN_0046fd60 @ 0x0046fd60, 51 bytes
0046fd60  0f b7 44 24 04           MOVZX EAX,word ptr [ESP + 0x4]
0046fd65  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
0046fd69  8d 84 81 00 04 00 00     LEA EAX,[ECX + EAX*0x4 + 0x400]
0046fd70  8b 08                    MOV ECX,dword ptr [EAX]
0046fd72  89 51 2b                 MOV dword ptr [ECX + 0x2b],EDX
0046fd75  8b 08                    MOV ECX,dword ptr [EAX]
0046fd77  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0046fd7b  89 51 2f                 MOV dword ptr [ECX + 0x2f],EDX
0046fd7e  8b 08                    MOV ECX,dword ptr [EAX]
0046fd80  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046fd84  89 51 33                 MOV dword ptr [ECX + 0x33],EDX
0046fd87  8b 00                    MOV EAX,dword ptr [EAX]
0046fd89  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0046fd8d  89 48 37                 MOV dword ptr [EAX + 0x37],ECX
0046fd90  c2 14 00                 RET 0x14
