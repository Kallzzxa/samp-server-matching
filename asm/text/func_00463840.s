; FUN_00463840 @ 0x00463840, 380 bytes
00463840  51                       PUSH ECX
00463841  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
00463845  53                       PUSH EBX
00463846  55                       PUSH EBP
00463847  56                       PUSH ESI
00463848  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046384c  57                       PUSH EDI
0046384d  33 c0                    XOR EAX,EAX
0046384f  c7 44 24 10 08 00 00 00  MOV dword ptr [ESP + 0x10],0x8
00463857  8b 3a                    MOV EDI,dword ptr [EDX]
00463859  8b df                    MOV EBX,EDI
0046385b  8b ef                    MOV EBP,EDI
0046385d  c1 eb 05                 SHR EBX,0x5
00463860  c1 e5 04                 SHL EBP,0x4
00463863  33 dd                    XOR EBX,EBP
00463865  03 df                    ADD EBX,EDI
00463867  8b 2e                    MOV EBP,dword ptr [ESI]
00463869  8b f8                    MOV EDI,EAX
0046386b  83 e7 03                 AND EDI,0x3
0046386e  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463876  03 f8                    ADD EDI,EAX
00463878  33 df                    XOR EBX,EDI
0046387a  03 eb                    ADD EBP,EBX
0046387c  89 2e                    MOV dword ptr [ESI],EBP
0046387e  03 81 70 02 00 00        ADD EAX,dword ptr [ECX + 0x270]
00463884  8b fd                    MOV EDI,EBP
00463886  8b dd                    MOV EBX,EBP
00463888  c1 eb 05                 SHR EBX,0x5
0046388b  c1 e5 04                 SHL EBP,0x4
0046388e  33 dd                    XOR EBX,EBP
00463890  03 df                    ADD EBX,EDI
00463892  8b f8                    MOV EDI,EAX
00463894  c1 ef 0b                 SHR EDI,0xb
00463897  83 e7 03                 AND EDI,0x3
0046389a  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
004638a2  03 f8                    ADD EDI,EAX
004638a4  33 df                    XOR EBX,EDI
004638a6  8b 3a                    MOV EDI,dword ptr [EDX]
004638a8  03 fb                    ADD EDI,EBX
004638aa  8b df                    MOV EBX,EDI
004638ac  8b ef                    MOV EBP,EDI
004638ae  89 3a                    MOV dword ptr [EDX],EDI
004638b0  c1 eb 05                 SHR EBX,0x5
004638b3  c1 e5 04                 SHL EBP,0x4
004638b6  33 dd                    XOR EBX,EBP
004638b8  03 df                    ADD EBX,EDI
004638ba  8b 2e                    MOV EBP,dword ptr [ESI]
004638bc  8b f8                    MOV EDI,EAX
004638be  83 e7 03                 AND EDI,0x3
004638c1  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
004638c9  03 f8                    ADD EDI,EAX
004638cb  33 df                    XOR EBX,EDI
004638cd  03 eb                    ADD EBP,EBX
004638cf  89 2e                    MOV dword ptr [ESI],EBP
004638d1  03 81 70 02 00 00        ADD EAX,dword ptr [ECX + 0x270]
004638d7  8b fd                    MOV EDI,EBP
004638d9  8b dd                    MOV EBX,EBP
004638db  c1 eb 05                 SHR EBX,0x5
004638de  c1 e5 04                 SHL EBP,0x4
004638e1  33 dd                    XOR EBX,EBP
004638e3  03 df                    ADD EBX,EDI
004638e5  8b f8                    MOV EDI,EAX
004638e7  c1 ef 0b                 SHR EDI,0xb
004638ea  83 e7 03                 AND EDI,0x3
004638ed  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
004638f5  03 f8                    ADD EDI,EAX
004638f7  33 df                    XOR EBX,EDI
004638f9  8b 3a                    MOV EDI,dword ptr [EDX]
004638fb  03 fb                    ADD EDI,EBX
004638fd  8b df                    MOV EBX,EDI
004638ff  8b ef                    MOV EBP,EDI
00463901  c1 eb 05                 SHR EBX,0x5
00463904  89 3a                    MOV dword ptr [EDX],EDI
00463906  c1 e5 04                 SHL EBP,0x4
00463909  33 dd                    XOR EBX,EBP
0046390b  8b 2e                    MOV EBP,dword ptr [ESI]
0046390d  03 df                    ADD EBX,EDI
0046390f  8b f8                    MOV EDI,EAX
00463911  83 e7 03                 AND EDI,0x3
00463914  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
0046391c  03 f8                    ADD EDI,EAX
0046391e  33 df                    XOR EBX,EDI
00463920  03 eb                    ADD EBP,EBX
00463922  89 2e                    MOV dword ptr [ESI],EBP
00463924  03 81 70 02 00 00        ADD EAX,dword ptr [ECX + 0x270]
0046392a  8b fd                    MOV EDI,EBP
0046392c  8b dd                    MOV EBX,EBP
0046392e  c1 eb 05                 SHR EBX,0x5
00463931  c1 e5 04                 SHL EBP,0x4
00463934  33 dd                    XOR EBX,EBP
00463936  03 df                    ADD EBX,EDI
00463938  8b f8                    MOV EDI,EAX
0046393a  c1 ef 0b                 SHR EDI,0xb
0046393d  83 e7 03                 AND EDI,0x3
00463940  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
00463948  03 f8                    ADD EDI,EAX
0046394a  33 df                    XOR EBX,EDI
0046394c  8b 3a                    MOV EDI,dword ptr [EDX]
0046394e  03 fb                    ADD EDI,EBX
00463950  8b df                    MOV EBX,EDI
00463952  8b ef                    MOV EBP,EDI
00463954  89 3a                    MOV dword ptr [EDX],EDI
00463956  c1 eb 05                 SHR EBX,0x5
00463959  c1 e5 04                 SHL EBP,0x4
0046395c  33 dd                    XOR EBX,EBP
0046395e  8b 2e                    MOV EBP,dword ptr [ESI]
00463960  03 df                    ADD EBX,EDI
00463962  8b f8                    MOV EDI,EAX
00463964  83 e7 03                 AND EDI,0x3
00463967  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
0046396f  03 f8                    ADD EDI,EAX
00463971  33 df                    XOR EBX,EDI
00463973  03 eb                    ADD EBP,EBX
00463975  89 2e                    MOV dword ptr [ESI],EBP
00463977  03 81 70 02 00 00        ADD EAX,dword ptr [ECX + 0x270]
0046397d  8b fd                    MOV EDI,EBP
0046397f  8b dd                    MOV EBX,EBP
00463981  c1 eb 05                 SHR EBX,0x5
00463984  c1 e5 04                 SHL EBP,0x4
00463987  33 dd                    XOR EBX,EBP
00463989  8b 2a                    MOV EBP,dword ptr [EDX]
0046398b  03 df                    ADD EBX,EDI
0046398d  8b f8                    MOV EDI,EAX
0046398f  c1 ef 0b                 SHR EDI,0xb
00463992  83 e7 03                 AND EDI,0x3
00463995  0f b6 bc 0f 5c 02 00 00  MOVZX EDI,byte ptr [EDI + ECX*0x1 + 0x25c]
0046399d  03 f8                    ADD EDI,EAX
0046399f  33 df                    XOR EBX,EDI
004639a1  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004639a5  03 eb                    ADD EBP,EBX
004639a7  4f                       DEC EDI
004639a8  89 2a                    MOV dword ptr [EDX],EBP
004639aa  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004639ae  0f 85 a3 fe ff ff        JNZ 0x00463857
004639b4  5f                       POP EDI
004639b5  5e                       POP ESI
004639b6  5d                       POP EBP
004639b7  5b                       POP EBX
004639b8  59                       POP ECX
004639b9  c2 08 00                 RET 0x8
