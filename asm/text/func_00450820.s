; FUN_00450820 @ 0x00450820, 80 bytes
00450820  56                       PUSH ESI
00450821  57                       PUSH EDI
00450822  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00450826  85 ff                    TEST EDI,EDI
00450828  74 3f                    JZ 0x00450869
0045082a  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
0045082e  85 f6                    TEST ESI,ESI
00450830  74 37                    JZ 0x00450869
00450832  68 3c ac 4c 00           PUSH 0x4cac3c
00450837  8d 4c 24 18              LEA ECX,[ESP + 0x18]
0045083b  e8 80 e6 ff ff           CALL 0x0044eec0
00450840  84 c0                    TEST AL,AL
00450842  75 25                    JNZ 0x00450869
00450844  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
00450848  66 8b 54 24 18           MOV DX,word ptr [ESP + 0x18]
0045084d  83 ec 08                 SUB ESP,0x8
00450850  8b c4                    MOV EAX,ESP
00450852  89 08                    MOV dword ptr [EAX],ECX
00450854  56                       PUSH ESI
00450855  57                       PUSH EDI
00450856  66 89 50 04              MOV word ptr [EAX + 0x4],DX
0045085a  e8 81 f1 03 00           CALL 0x0048f9e0
0045085f  83 c4 10                 ADD ESP,0x10
00450862  b0 01                    MOV AL,0x1
00450864  5f                       POP EDI
00450865  5e                       POP ESI
00450866  c2 10 00                 RET 0x10
00450869  5f                       POP EDI
0045086a  32 c0                    XOR AL,AL
0045086c  5e                       POP ESI
0045086d  c2 10 00                 RET 0x10
