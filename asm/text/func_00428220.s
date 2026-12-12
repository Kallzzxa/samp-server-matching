; FUN_00428220 @ 0x00428220, 96 bytes
00428220  56                       PUSH ESI
00428221  57                       PUSH EDI
00428222  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00428226  e8 95 40 fe ff           CALL 0x0040c2c0
0042822b  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
0042822e  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00428231  85 f6                    TEST ESI,ESI
00428233  74 42                    JZ 0x00428277
00428235  55                       PUSH EBP
00428236  e8 e5 44 fe ff           CALL 0x0040c720
0042823b  33 ff                    XOR EDI,EDI
0042823d  66 39 7e 5c              CMP word ptr [ESI + 0x5c],DI
00428241  c6 46 43 03              MOV byte ptr [ESI + 0x43],0x3
00428245  89 5e 50                 MOV dword ptr [ESI + 0x50],EBX
00428248  7c 21                    JL 0x0042826b
0042824a  8d 6e 60                 LEA EBP,[ESI + 0x60]
0042824d  8d 49 00                 LEA ECX,[ECX]
00428250  8b 45 00                 MOV EAX,dword ptr [EBP]
00428253  e8 b8 f3 ff ff           CALL 0x00427610
00428258  c7 45 00 00 00 00 00     MOV dword ptr [EBP],0x0
0042825f  0f bf 4e 5c              MOVSX ECX,word ptr [ESI + 0x5c]
00428263  47                       INC EDI
00428264  83 c5 04                 ADD EBP,0x4
00428267  3b f9                    CMP EDI,ECX
00428269  7e e5                    JLE 0x00428250
0042826b  8b 76 08                 MOV ESI,dword ptr [ESI + 0x8]
0042826e  85 f6                    TEST ESI,ESI
00428270  75 c4                    JNZ 0x00428236
00428272  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00428276  5d                       POP EBP
00428277  8b c7                    MOV EAX,EDI
00428279  5f                       POP EDI
0042827a  5e                       POP ESI
0042827b  e9 c0 40 fe ff           JMP 0x0040c340
