; FUN_00460b40 @ 0x00460b40, 7195 bytes
00460b40  83 ec 44                 SUB ESP,0x44
00460b43  53                       PUSH EBX
00460b44  55                       PUSH EBP
00460b45  8d 41 74                 LEA EAX,[ECX + 0x74]
00460b48  56                       PUSH ESI
00460b49  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00460b4d  57                       PUSH EDI
00460b4e  b9 10 00 00 00           MOV ECX,0x10
00460b53  8b f8                    MOV EDI,EAX
00460b55  f3 a5                    MOVSD.REP ES:EDI,ESI
00460b57  8b 4c 24 58              MOV ECX,dword ptr [ESP + 0x58]
00460b5b  8b 38                    MOV EDI,dword ptr [EAX]
00460b5d  8b 51 04                 MOV EDX,dword ptr [ECX + 0x4]
00460b60  8b 31                    MOV ESI,dword ptr [ECX]
00460b62  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00460b66  8b d7                    MOV EDX,EDI
00460b68  8b ef                    MOV EBP,EDI
00460b6a  c1 ed 08                 SHR EBP,0x8
00460b6d  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
00460b70  c1 e2 18                 SHL EDX,0x18
00460b73  0b d5                    OR EDX,EBP
00460b75  8b ef                    MOV EBP,EDI
00460b77  81 e5 00 ff 00 00        AND EBP,0xff00
00460b7d  c1 e5 08                 SHL EBP,0x8
00460b80  c1 ef 18                 SHR EDI,0x18
00460b83  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460b89  0b d5                    OR EDX,EBP
00460b8b  0b d7                    OR EDX,EDI
00460b8d  8b fe                    MOV EDI,ESI
00460b8f  c1 ef 1b                 SHR EDI,0x1b
00460b92  8b ee                    MOV EBP,ESI
00460b94  c1 e5 05                 SHL EBP,0x5
00460b97  0b fd                    OR EDI,EBP
00460b99  8b 69 0c                 MOV EBP,dword ptr [ECX + 0xc]
00460b9c  33 eb                    XOR EBP,EBX
00460b9e  23 6c 24 10              AND EBP,dword ptr [ESP + 0x10]
00460ba2  8b 59 0c                 MOV EBX,dword ptr [ECX + 0xc]
00460ba5  03 fa                    ADD EDI,EDX
00460ba7  33 eb                    XOR EBP,EBX
00460ba9  03 ef                    ADD EBP,EDI
00460bab  8b 78 04                 MOV EDI,dword ptr [EAX + 0x4]
00460bae  89 54 24 4c              MOV dword ptr [ESP + 0x4c],EDX
00460bb2  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00460bb5  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
00460bbc  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
00460bc0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00460bc4  8b da                    MOV EBX,EDX
00460bc6  c1 ea 02                 SHR EDX,0x2
00460bc9  8b ef                    MOV EBP,EDI
00460bcb  c1 ed 08                 SHR EBP,0x8
00460bce  c1 e3 1e                 SHL EBX,0x1e
00460bd1  0b da                    OR EBX,EDX
00460bd3  8b d7                    MOV EDX,EDI
00460bd5  c1 e2 18                 SHL EDX,0x18
00460bd8  0b d5                    OR EDX,EBP
00460bda  8b ef                    MOV EBP,EDI
00460bdc  81 e5 00 ff 00 00        AND EBP,0xff00
00460be2  c1 ef 18                 SHR EDI,0x18
00460be5  c1 e5 08                 SHL EBP,0x8
00460be8  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460bee  0b d5                    OR EDX,EBP
00460bf0  0b d7                    OR EDX,EDI
00460bf2  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00460bf6  8b ef                    MOV EBP,EDI
00460bf8  c1 e7 05                 SHL EDI,0x5
00460bfb  c1 ed 1b                 SHR EBP,0x1b
00460bfe  0b ef                    OR EBP,EDI
00460c00  8b 79 08                 MOV EDI,dword ptr [ECX + 0x8]
00460c03  33 fb                    XOR EDI,EBX
00460c05  23 fe                    AND EDI,ESI
00460c07  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00460c0b  33 79 08                 XOR EDI,dword ptr [ECX + 0x8]
00460c0e  03 ea                    ADD EBP,EDX
00460c10  03 fd                    ADD EDI,EBP
00460c12  8b ef                    MOV EBP,EDI
00460c14  8b 79 0c                 MOV EDI,dword ptr [ECX + 0xc]
00460c17  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
00460c1b  8d bc 2f 99 79 82 5a     LEA EDI,[EDI + EBP*0x1 + 0x5a827999]
00460c22  8b de                    MOV EBX,ESI
00460c24  c1 e3 1e                 SHL EBX,0x1e
00460c27  c1 ee 02                 SHR ESI,0x2
00460c2a  0b de                    OR EBX,ESI
00460c2c  8b 70 08                 MOV ESI,dword ptr [EAX + 0x8]
00460c2f  8b d6                    MOV EDX,ESI
00460c31  c1 e2 18                 SHL EDX,0x18
00460c34  8b ee                    MOV EBP,ESI
00460c36  c1 ed 08                 SHR EBP,0x8
00460c39  0b d5                    OR EDX,EBP
00460c3b  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460c41  8b ee                    MOV EBP,ESI
00460c43  81 e5 00 ff 00 00        AND EBP,0xff00
00460c49  c1 e5 08                 SHL EBP,0x8
00460c4c  0b d5                    OR EDX,EBP
00460c4e  c1 ee 18                 SHR ESI,0x18
00460c51  0b d6                    OR EDX,ESI
00460c53  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00460c57  8b f7                    MOV ESI,EDI
00460c59  c1 ee 1b                 SHR ESI,0x1b
00460c5c  8b ef                    MOV EBP,EDI
00460c5e  c1 e5 05                 SHL EBP,0x5
00460c61  0b f5                    OR ESI,EBP
00460c63  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00460c67  33 eb                    XOR EBP,EBX
00460c69  23 6c 24 58              AND EBP,dword ptr [ESP + 0x58]
00460c6d  33 6c 24 10              XOR EBP,dword ptr [ESP + 0x10]
00460c71  03 f2                    ADD ESI,EDX
00460c73  03 ee                    ADD EBP,ESI
00460c75  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00460c78  89 54 24 34              MOV dword ptr [ESP + 0x34],EDX
00460c7c  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
00460c7f  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
00460c86  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00460c8a  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00460c8e  8b da                    MOV EBX,EDX
00460c90  c1 ea 02                 SHR EDX,0x2
00460c93  c1 e3 1e                 SHL EBX,0x1e
00460c96  0b da                    OR EBX,EDX
00460c98  8b d6                    MOV EDX,ESI
00460c9a  c1 e2 18                 SHL EDX,0x18
00460c9d  8b ee                    MOV EBP,ESI
00460c9f  c1 ed 08                 SHR EBP,0x8
00460ca2  0b d5                    OR EDX,EBP
00460ca4  8b ee                    MOV EBP,ESI
00460ca6  81 e5 00 ff 00 00        AND EBP,0xff00
00460cac  c1 e5 08                 SHL EBP,0x8
00460caf  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460cb5  0b d5                    OR EDX,EBP
00460cb7  c1 ee 18                 SHR ESI,0x18
00460cba  0b d6                    OR EDX,ESI
00460cbc  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00460cc0  8b ee                    MOV EBP,ESI
00460cc2  c1 ed 1b                 SHR EBP,0x1b
00460cc5  c1 e6 05                 SHL ESI,0x5
00460cc8  0b ee                    OR EBP,ESI
00460cca  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
00460cce  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00460cd2  33 de                    XOR EBX,ESI
00460cd4  23 df                    AND EBX,EDI
00460cd6  03 ea                    ADD EBP,EDX
00460cd8  33 de                    XOR EBX,ESI
00460cda  03 dd                    ADD EBX,EBP
00460cdc  89 54 24 38              MOV dword ptr [ESP + 0x38],EDX
00460ce0  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00460ce4  8d b4 1a 99 79 82 5a     LEA ESI,[EDX + EBX*0x1 + 0x5a827999]
00460ceb  8b df                    MOV EBX,EDI
00460ced  c1 ef 02                 SHR EDI,0x2
00460cf0  c1 e3 1e                 SHL EBX,0x1e
00460cf3  0b df                    OR EBX,EDI
00460cf5  8b 78 10                 MOV EDI,dword ptr [EAX + 0x10]
00460cf8  8b d7                    MOV EDX,EDI
00460cfa  c1 e2 18                 SHL EDX,0x18
00460cfd  8b ef                    MOV EBP,EDI
00460cff  c1 ed 08                 SHR EBP,0x8
00460d02  0b d5                    OR EDX,EBP
00460d04  8b ef                    MOV EBP,EDI
00460d06  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460d0c  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00460d10  81 e5 00 ff 00 00        AND EBP,0xff00
00460d16  c1 e5 08                 SHL EBP,0x8
00460d19  0b d5                    OR EDX,EBP
00460d1b  c1 ef 18                 SHR EDI,0x18
00460d1e  0b d7                    OR EDX,EDI
00460d20  8b fe                    MOV EDI,ESI
00460d22  c1 ef 1b                 SHR EDI,0x1b
00460d25  8b ee                    MOV EBP,ESI
00460d27  c1 e5 05                 SHL EBP,0x5
00460d2a  0b fd                    OR EDI,EBP
00460d2c  8b 6c 24 58              MOV EBP,dword ptr [ESP + 0x58]
00460d30  33 eb                    XOR EBP,EBX
00460d32  23 6c 24 14              AND EBP,dword ptr [ESP + 0x14]
00460d36  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00460d3a  03 fa                    ADD EDI,EDX
00460d3c  33 eb                    XOR EBP,EBX
00460d3e  03 ef                    ADD EBP,EDI
00460d40  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
00460d43  89 54 24 3c              MOV dword ptr [ESP + 0x3c],EDX
00460d47  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00460d4b  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
00460d52  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00460d56  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00460d5a  8b da                    MOV EBX,EDX
00460d5c  c1 ea 02                 SHR EDX,0x2
00460d5f  8b ef                    MOV EBP,EDI
00460d61  c1 ed 08                 SHR EBP,0x8
00460d64  c1 e3 1e                 SHL EBX,0x1e
00460d67  0b da                    OR EBX,EDX
00460d69  8b d7                    MOV EDX,EDI
00460d6b  c1 e2 18                 SHL EDX,0x18
00460d6e  0b d5                    OR EDX,EBP
00460d70  8b ef                    MOV EBP,EDI
00460d72  81 e5 00 ff 00 00        AND EBP,0xff00
00460d78  c1 e5 08                 SHL EBP,0x8
00460d7b  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460d81  0b d5                    OR EDX,EBP
00460d83  c1 ef 18                 SHR EDI,0x18
00460d86  0b d7                    OR EDX,EDI
00460d88  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00460d8c  8b ef                    MOV EBP,EDI
00460d8e  c1 ed 1b                 SHR EBP,0x1b
00460d91  c1 e7 05                 SHL EDI,0x5
00460d94  0b ef                    OR EBP,EDI
00460d96  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00460d9a  03 ea                    ADD EBP,EDX
00460d9c  33 fb                    XOR EDI,EBX
00460d9e  23 fe                    AND EDI,ESI
00460da0  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00460da4  33 7c 24 18              XOR EDI,dword ptr [ESP + 0x18]
00460da8  8b de                    MOV EBX,ESI
00460daa  03 fd                    ADD EDI,EBP
00460dac  c1 ee 02                 SHR ESI,0x2
00460daf  89 54 24 40              MOV dword ptr [ESP + 0x40],EDX
00460db3  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00460db7  8d bc 3a 99 79 82 5a     LEA EDI,[EDX + EDI*0x1 + 0x5a827999]
00460dbe  c1 e3 1e                 SHL EBX,0x1e
00460dc1  0b de                    OR EBX,ESI
00460dc3  8b 70 18                 MOV ESI,dword ptr [EAX + 0x18]
00460dc6  8b d6                    MOV EDX,ESI
00460dc8  8b ee                    MOV EBP,ESI
00460dca  c1 ed 08                 SHR EBP,0x8
00460dcd  c1 e2 18                 SHL EDX,0x18
00460dd0  0b d5                    OR EDX,EBP
00460dd2  8b ee                    MOV EBP,ESI
00460dd4  81 e5 00 ff 00 00        AND EBP,0xff00
00460dda  c1 e5 08                 SHL EBP,0x8
00460ddd  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460de3  0b d5                    OR EDX,EBP
00460de5  c1 ee 18                 SHR ESI,0x18
00460de8  0b d6                    OR EDX,ESI
00460dea  8b f7                    MOV ESI,EDI
00460dec  8b ef                    MOV EBP,EDI
00460dee  c1 e5 05                 SHL EBP,0x5
00460df1  c1 ee 1b                 SHR ESI,0x1b
00460df4  0b f5                    OR ESI,EBP
00460df6  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00460dfa  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00460dfe  89 54 24 44              MOV dword ptr [ESP + 0x44],EDX
00460e02  33 eb                    XOR EBP,EBX
00460e04  23 6c 24 5c              AND EBP,dword ptr [ESP + 0x5c]
00460e08  33 6c 24 14              XOR EBP,dword ptr [ESP + 0x14]
00460e0c  03 f2                    ADD ESI,EDX
00460e0e  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00460e12  03 ee                    ADD EBP,ESI
00460e14  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
00460e1b  8b 70 1c                 MOV ESI,dword ptr [EAX + 0x1c]
00460e1e  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
00460e22  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00460e26  8b da                    MOV EBX,EDX
00460e28  c1 ea 02                 SHR EDX,0x2
00460e2b  c1 e3 1e                 SHL EBX,0x1e
00460e2e  0b da                    OR EBX,EDX
00460e30  8b d6                    MOV EDX,ESI
00460e32  c1 e2 18                 SHL EDX,0x18
00460e35  8b ee                    MOV EBP,ESI
00460e37  c1 ed 08                 SHR EBP,0x8
00460e3a  0b d5                    OR EDX,EBP
00460e3c  8b ee                    MOV EBP,ESI
00460e3e  81 e5 00 ff 00 00        AND EBP,0xff00
00460e44  c1 e5 08                 SHL EBP,0x8
00460e47  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460e4d  0b d5                    OR EDX,EBP
00460e4f  c1 ee 18                 SHR ESI,0x18
00460e52  0b d6                    OR EDX,ESI
00460e54  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00460e58  8b ee                    MOV EBP,ESI
00460e5a  c1 ed 1b                 SHR EBP,0x1b
00460e5d  c1 e6 05                 SHL ESI,0x5
00460e60  0b ee                    OR EBP,ESI
00460e62  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00460e66  03 ea                    ADD EBP,EDX
00460e68  33 f3                    XOR ESI,EBX
00460e6a  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00460e6e  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00460e72  23 f7                    AND ESI,EDI
00460e74  33 f3                    XOR ESI,EBX
00460e76  03 f5                    ADD ESI,EBP
00460e78  8b df                    MOV EBX,EDI
00460e7a  89 54 24 48              MOV dword ptr [ESP + 0x48],EDX
00460e7e  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00460e82  c1 ef 02                 SHR EDI,0x2
00460e85  8d b4 32 99 79 82 5a     LEA ESI,[EDX + ESI*0x1 + 0x5a827999]
00460e8c  c1 e3 1e                 SHL EBX,0x1e
00460e8f  0b df                    OR EBX,EDI
00460e91  8b 78 20                 MOV EDI,dword ptr [EAX + 0x20]
00460e94  8b d7                    MOV EDX,EDI
00460e96  c1 e2 18                 SHL EDX,0x18
00460e99  8b ef                    MOV EBP,EDI
00460e9b  c1 ed 08                 SHR EBP,0x8
00460e9e  0b d5                    OR EDX,EBP
00460ea0  8b ef                    MOV EBP,EDI
00460ea2  81 e5 00 ff 00 00        AND EBP,0xff00
00460ea8  c1 e5 08                 SHL EBP,0x8
00460eab  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460eb1  0b d5                    OR EDX,EBP
00460eb3  c1 ef 18                 SHR EDI,0x18
00460eb6  0b d7                    OR EDX,EDI
00460eb8  8b fe                    MOV EDI,ESI
00460eba  c1 ef 1b                 SHR EDI,0x1b
00460ebd  8b ee                    MOV EBP,ESI
00460ebf  c1 e5 05                 SHL EBP,0x5
00460ec2  0b fd                    OR EDI,EBP
00460ec4  8b 6c 24 5c              MOV EBP,dword ptr [ESP + 0x5c]
00460ec8  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00460ecc  33 dd                    XOR EBX,EBP
00460ece  23 5c 24 18              AND EBX,dword ptr [ESP + 0x18]
00460ed2  8b 6c 24 5c              MOV EBP,dword ptr [ESP + 0x5c]
00460ed6  03 fa                    ADD EDI,EDX
00460ed8  33 dd                    XOR EBX,EBP
00460eda  89 54 24 20              MOV dword ptr [ESP + 0x20],EDX
00460ede  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00460ee2  03 df                    ADD EBX,EDI
00460ee4  8d 94 1a 99 79 82 5a     LEA EDX,[EDX + EBX*0x1 + 0x5a827999]
00460eeb  89 54 24 10              MOV dword ptr [ESP + 0x10],EDX
00460eef  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00460ef3  8b da                    MOV EBX,EDX
00460ef5  c1 e3 1e                 SHL EBX,0x1e
00460ef8  8b 78 24                 MOV EDI,dword ptr [EAX + 0x24]
00460efb  c1 ea 02                 SHR EDX,0x2
00460efe  0b da                    OR EBX,EDX
00460f00  8b d7                    MOV EDX,EDI
00460f02  c1 e2 18                 SHL EDX,0x18
00460f05  8b ef                    MOV EBP,EDI
00460f07  c1 ed 08                 SHR EBP,0x8
00460f0a  0b d5                    OR EDX,EBP
00460f0c  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460f12  8b ef                    MOV EBP,EDI
00460f14  81 e5 00 ff 00 00        AND EBP,0xff00
00460f1a  c1 e5 08                 SHL EBP,0x8
00460f1d  0b d5                    OR EDX,EBP
00460f1f  c1 ef 18                 SHR EDI,0x18
00460f22  0b d7                    OR EDX,EDI
00460f24  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00460f28  8b ef                    MOV EBP,EDI
00460f2a  c1 ed 1b                 SHR EBP,0x1b
00460f2d  c1 e7 05                 SHL EDI,0x5
00460f30  0b ef                    OR EBP,EDI
00460f32  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00460f36  03 ea                    ADD EBP,EDX
00460f38  33 fb                    XOR EDI,EBX
00460f3a  23 fe                    AND EDI,ESI
00460f3c  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00460f40  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00460f44  89 54 24 24              MOV dword ptr [ESP + 0x24],EDX
00460f48  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00460f4c  33 fb                    XOR EDI,EBX
00460f4e  03 fd                    ADD EDI,EBP
00460f50  8d bc 3a 99 79 82 5a     LEA EDI,[EDX + EDI*0x1 + 0x5a827999]
00460f57  8b de                    MOV EBX,ESI
00460f59  c1 ee 02                 SHR ESI,0x2
00460f5c  c1 e3 1e                 SHL EBX,0x1e
00460f5f  0b de                    OR EBX,ESI
00460f61  8b 70 28                 MOV ESI,dword ptr [EAX + 0x28]
00460f64  8b d6                    MOV EDX,ESI
00460f66  c1 e2 18                 SHL EDX,0x18
00460f69  8b ee                    MOV EBP,ESI
00460f6b  c1 ed 08                 SHR EBP,0x8
00460f6e  0b d5                    OR EDX,EBP
00460f70  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460f76  8b ee                    MOV EBP,ESI
00460f78  81 e5 00 ff 00 00        AND EBP,0xff00
00460f7e  c1 e5 08                 SHL EBP,0x8
00460f81  0b d5                    OR EDX,EBP
00460f83  c1 ee 18                 SHR ESI,0x18
00460f86  0b d6                    OR EDX,ESI
00460f88  8b f7                    MOV ESI,EDI
00460f8a  c1 ee 1b                 SHR ESI,0x1b
00460f8d  8b ef                    MOV EBP,EDI
00460f8f  c1 e5 05                 SHL EBP,0x5
00460f92  0b f5                    OR ESI,EBP
00460f94  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00460f98  33 eb                    XOR EBP,EBX
00460f9a  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00460f9e  23 6c 24 10              AND EBP,dword ptr [ESP + 0x10]
00460fa2  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00460fa6  03 f2                    ADD ESI,EDX
00460fa8  33 eb                    XOR EBP,EBX
00460faa  89 54 24 28              MOV dword ptr [ESP + 0x28],EDX
00460fae  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00460fb2  03 ee                    ADD EBP,ESI
00460fb4  8b 70 2c                 MOV ESI,dword ptr [EAX + 0x2c]
00460fb7  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
00460fbe  89 54 24 58              MOV dword ptr [ESP + 0x58],EDX
00460fc2  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00460fc6  8b da                    MOV EBX,EDX
00460fc8  c1 ea 02                 SHR EDX,0x2
00460fcb  c1 e3 1e                 SHL EBX,0x1e
00460fce  0b da                    OR EBX,EDX
00460fd0  8b d6                    MOV EDX,ESI
00460fd2  c1 e2 18                 SHL EDX,0x18
00460fd5  8b ee                    MOV EBP,ESI
00460fd7  c1 ed 08                 SHR EBP,0x8
00460fda  0b d5                    OR EDX,EBP
00460fdc  8b ee                    MOV EBP,ESI
00460fde  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00460fe4  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00460fe8  81 e5 00 ff 00 00        AND EBP,0xff00
00460fee  c1 e5 08                 SHL EBP,0x8
00460ff1  0b d5                    OR EDX,EBP
00460ff3  c1 ee 18                 SHR ESI,0x18
00460ff6  0b d6                    OR EDX,ESI
00460ff8  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00460ffc  8b ee                    MOV EBP,ESI
00460ffe  c1 ed 1b                 SHR EBP,0x1b
00461001  c1 e6 05                 SHL ESI,0x5
00461004  0b ee                    OR EBP,ESI
00461006  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
0046100a  03 ea                    ADD EBP,EDX
0046100c  33 f3                    XOR ESI,EBX
0046100e  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00461012  23 f7                    AND ESI,EDI
00461014  89 54 24 2c              MOV dword ptr [ESP + 0x2c],EDX
00461018  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046101c  33 f3                    XOR ESI,EBX
0046101e  03 f5                    ADD ESI,EBP
00461020  8d b4 32 99 79 82 5a     LEA ESI,[EDX + ESI*0x1 + 0x5a827999]
00461027  8b df                    MOV EBX,EDI
00461029  c1 ef 02                 SHR EDI,0x2
0046102c  c1 e3 1e                 SHL EBX,0x1e
0046102f  0b df                    OR EBX,EDI
00461031  8b 78 30                 MOV EDI,dword ptr [EAX + 0x30]
00461034  8b d7                    MOV EDX,EDI
00461036  c1 e2 18                 SHL EDX,0x18
00461039  8b ef                    MOV EBP,EDI
0046103b  c1 ed 08                 SHR EBP,0x8
0046103e  0b d5                    OR EDX,EBP
00461040  8b ef                    MOV EBP,EDI
00461042  81 e5 00 ff 00 00        AND EBP,0xff00
00461048  c1 e5 08                 SHL EBP,0x8
0046104b  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
00461051  0b d5                    OR EDX,EBP
00461053  c1 ef 18                 SHR EDI,0x18
00461056  0b d7                    OR EDX,EDI
00461058  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
0046105c  8b fe                    MOV EDI,ESI
0046105e  c1 ef 1b                 SHR EDI,0x1b
00461061  8b ee                    MOV EBP,ESI
00461063  c1 e5 05                 SHL EBP,0x5
00461066  0b fd                    OR EDI,EBP
00461068  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046106c  33 eb                    XOR EBP,EBX
0046106e  23 6c 24 58              AND EBP,dword ptr [ESP + 0x58]
00461072  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
00461076  03 fa                    ADD EDI,EDX
00461078  33 eb                    XOR EBP,EBX
0046107a  03 ef                    ADD EBP,EDI
0046107c  8b 78 34                 MOV EDI,dword ptr [EAX + 0x34]
0046107f  89 54 24 30              MOV dword ptr [ESP + 0x30],EDX
00461083  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00461087  8d 94 2a 99 79 82 5a     LEA EDX,[EDX + EBP*0x1 + 0x5a827999]
0046108e  89 54 24 14              MOV dword ptr [ESP + 0x14],EDX
00461092  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00461096  8b da                    MOV EBX,EDX
00461098  c1 ea 02                 SHR EDX,0x2
0046109b  c1 e3 1e                 SHL EBX,0x1e
0046109e  0b da                    OR EBX,EDX
004610a0  8b d7                    MOV EDX,EDI
004610a2  8b ef                    MOV EBP,EDI
004610a4  c1 ed 08                 SHR EBP,0x8
004610a7  c1 e2 18                 SHL EDX,0x18
004610aa  0b d5                    OR EDX,EBP
004610ac  8b ef                    MOV EBP,EDI
004610ae  81 e5 00 ff 00 00        AND EBP,0xff00
004610b4  c1 e5 08                 SHL EBP,0x8
004610b7  81 e2 00 ff 00 ff        AND EDX,0xff00ff00
004610bd  0b d5                    OR EDX,EBP
004610bf  c1 ef 18                 SHR EDI,0x18
004610c2  0b d7                    OR EDX,EDI
004610c4  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004610c8  8b ef                    MOV EBP,EDI
004610ca  c1 e7 05                 SHL EDI,0x5
004610cd  c1 ed 1b                 SHR EBP,0x1b
004610d0  0b ef                    OR EBP,EDI
004610d2  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
004610d6  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
004610da  33 df                    XOR EBX,EDI
004610dc  23 de                    AND EBX,ESI
004610de  33 df                    XOR EBX,EDI
004610e0  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004610e4  03 ea                    ADD EBP,EDX
004610e6  03 dd                    ADD EBX,EBP
004610e8  8d bc 1f 99 79 82 5a     LEA EDI,[EDI + EBX*0x1 + 0x5a827999]
004610ef  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004610f3  8b 78 38                 MOV EDI,dword ptr [EAX + 0x38]
004610f6  8b ef                    MOV EBP,EDI
004610f8  c1 ed 08                 SHR EBP,0x8
004610fb  8b de                    MOV EBX,ESI
004610fd  c1 e3 1e                 SHL EBX,0x1e
00461100  c1 ee 02                 SHR ESI,0x2
00461103  0b de                    OR EBX,ESI
00461105  8b f7                    MOV ESI,EDI
00461107  c1 e6 18                 SHL ESI,0x18
0046110a  0b f5                    OR ESI,EBP
0046110c  8b ef                    MOV EBP,EDI
0046110e  c1 ef 18                 SHR EDI,0x18
00461111  81 e5 00 ff 00 00        AND EBP,0xff00
00461117  c1 e5 08                 SHL EBP,0x8
0046111a  81 e6 00 ff 00 ff        AND ESI,0xff00ff00
00461120  0b f5                    OR ESI,EBP
00461122  0b f7                    OR ESI,EDI
00461124  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00461128  8b ef                    MOV EBP,EDI
0046112a  c1 e7 05                 SHL EDI,0x5
0046112d  c1 ed 1b                 SHR EBP,0x1b
00461130  0b ef                    OR EBP,EDI
00461132  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461136  33 fb                    XOR EDI,EBX
00461138  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
0046113c  23 7c 24 14              AND EDI,dword ptr [ESP + 0x14]
00461140  33 7c 24 58              XOR EDI,dword ptr [ESP + 0x58]
00461144  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
00461148  03 ee                    ADD EBP,ESI
0046114a  03 fd                    ADD EDI,EBP
0046114c  8d bc 3b 99 79 82 5a     LEA EDI,[EBX + EDI*0x1 + 0x5a827999]
00461153  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00461157  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
0046115b  8b fb                    MOV EDI,EBX
0046115d  c1 e7 1e                 SHL EDI,0x1e
00461160  c1 eb 02                 SHR EBX,0x2
00461163  0b fb                    OR EDI,EBX
00461165  8b 58 3c                 MOV EBX,dword ptr [EAX + 0x3c]
00461168  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0046116c  8b fb                    MOV EDI,EBX
0046116e  c1 e7 18                 SHL EDI,0x18
00461171  8b eb                    MOV EBP,EBX
00461173  c1 ed 08                 SHR EBP,0x8
00461176  0b fd                    OR EDI,EBP
00461178  8b eb                    MOV EBP,EBX
0046117a  81 e7 00 ff 00 ff        AND EDI,0xff00ff00
00461180  81 e5 00 ff 00 00        AND EBP,0xff00
00461186  c1 e5 08                 SHL EBP,0x8
00461189  0b fd                    OR EDI,EBP
0046118b  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
0046118f  c1 eb 18                 SHR EBX,0x18
00461192  0b fb                    OR EDI,EBX
00461194  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00461198  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
0046119c  8b df                    MOV EBX,EDI
0046119e  c1 e7 05                 SHL EDI,0x5
004611a1  c1 eb 1b                 SHR EBX,0x1b
004611a4  0b df                    OR EBX,EDI
004611a6  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004611aa  33 fd                    XOR EDI,EBP
004611ac  23 7c 24 10              AND EDI,dword ptr [ESP + 0x10]
004611b0  33 7c 24 18              XOR EDI,dword ptr [ESP + 0x18]
004611b4  03 5c 24 1c              ADD EBX,dword ptr [ESP + 0x1c]
004611b8  03 fb                    ADD EDI,EBX
004611ba  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
004611be  8d bc 3b 99 79 82 5a     LEA EDI,[EBX + EDI*0x1 + 0x5a827999]
004611c5  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
004611c9  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004611cd  8b df                    MOV EBX,EDI
004611cf  c1 e3 1e                 SHL EBX,0x1e
004611d2  c1 ef 02                 SHR EDI,0x2
004611d5  0b df                    OR EBX,EDI
004611d7  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
004611db  8b fa                    MOV EDI,EDX
004611dd  33 fd                    XOR EDI,EBP
004611df  33 7c 24 34              XOR EDI,dword ptr [ESP + 0x34]
004611e3  33 7c 24 4c              XOR EDI,dword ptr [ESP + 0x4c]
004611e7  8b ef                    MOV EBP,EDI
004611e9  03 ff                    ADD EDI,EDI
004611eb  c1 ed 1f                 SHR EBP,0x1f
004611ee  0b ef                    OR EBP,EDI
004611f0  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
004611f4  89 6c 24 4c              MOV dword ptr [ESP + 0x4c],EBP
004611f8  89 28                    MOV dword ptr [EAX],EBP
004611fa  8b ef                    MOV EBP,EDI
004611fc  c1 e7 05                 SHL EDI,0x5
004611ff  c1 ed 1b                 SHR EBP,0x1b
00461202  0b ef                    OR EBP,EDI
00461204  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461208  33 fb                    XOR EDI,EBX
0046120a  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
0046120e  23 7c 24 5c              AND EDI,dword ptr [ESP + 0x5c]
00461212  33 7c 24 14              XOR EDI,dword ptr [ESP + 0x14]
00461216  03 6c 24 4c              ADD EBP,dword ptr [ESP + 0x4c]
0046121a  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
0046121e  03 fd                    ADD EDI,EBP
00461220  8d bc 3b 99 79 82 5a     LEA EDI,[EBX + EDI*0x1 + 0x5a827999]
00461227  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0046122b  89 7c 24 18              MOV dword ptr [ESP + 0x18],EDI
0046122f  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00461233  8b df                    MOV EBX,EDI
00461235  c1 ef 02                 SHR EDI,0x2
00461238  c1 e3 1e                 SHL EBX,0x1e
0046123b  0b df                    OR EBX,EDI
0046123d  8b fe                    MOV EDI,ESI
0046123f  33 fd                    XOR EDI,EBP
00461241  33 7c 24 38              XOR EDI,dword ptr [ESP + 0x38]
00461245  33 7c 24 50              XOR EDI,dword ptr [ESP + 0x50]
00461249  8b ef                    MOV EBP,EDI
0046124b  03 ff                    ADD EDI,EDI
0046124d  c1 ed 1f                 SHR EBP,0x1f
00461250  0b ef                    OR EBP,EDI
00461252  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00461256  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
0046125a  89 68 04                 MOV dword ptr [EAX + 0x4],EBP
0046125d  8b ef                    MOV EBP,EDI
0046125f  c1 e7 05                 SHL EDI,0x5
00461262  c1 ed 1b                 SHR EBP,0x1b
00461265  0b ef                    OR EBP,EDI
00461267  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046126b  33 fb                    XOR EDI,EBX
0046126d  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461271  23 7c 24 58              AND EDI,dword ptr [ESP + 0x58]
00461275  33 7c 24 10              XOR EDI,dword ptr [ESP + 0x10]
00461279  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
0046127d  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00461281  03 fd                    ADD EDI,EBP
00461283  8b 6c 24 28              MOV EBP,dword ptr [ESP + 0x28]
00461287  8d bc 3b 99 79 82 5a     LEA EDI,[EBX + EDI*0x1 + 0x5a827999]
0046128e  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00461292  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461296  8b df                    MOV EBX,EDI
00461298  c1 ef 02                 SHR EDI,0x2
0046129b  c1 e3 1e                 SHL EBX,0x1e
0046129e  0b df                    OR EBX,EDI
004612a0  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
004612a4  33 fd                    XOR EDI,EBP
004612a6  33 7c 24 3c              XOR EDI,dword ptr [ESP + 0x3c]
004612aa  8b 6c 24 34              MOV EBP,dword ptr [ESP + 0x34]
004612ae  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
004612b2  33 fd                    XOR EDI,EBP
004612b4  8b ef                    MOV EBP,EDI
004612b6  03 ff                    ADD EDI,EDI
004612b8  c1 ed 1f                 SHR EBP,0x1f
004612bb  0b ef                    OR EBP,EDI
004612bd  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004612c1  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
004612c5  89 68 08                 MOV dword ptr [EAX + 0x8],EBP
004612c8  8b ef                    MOV EBP,EDI
004612ca  c1 e7 05                 SHL EDI,0x5
004612cd  c1 ed 1b                 SHR EBP,0x1b
004612d0  0b ef                    OR EBP,EDI
004612d2  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
004612d6  23 5c 24 18              AND EBX,dword ptr [ESP + 0x18]
004612da  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
004612de  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
004612e2  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004612e6  03 dd                    ADD EBX,EBP
004612e8  8d bc 1f 99 79 82 5a     LEA EDI,[EDI + EBX*0x1 + 0x5a827999]
004612ef  8b 6c 24 40              MOV EBP,dword ptr [ESP + 0x40]
004612f3  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004612f7  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004612fb  8b df                    MOV EBX,EDI
004612fd  c1 ef 02                 SHR EDI,0x2
00461300  c1 e3 1e                 SHL EBX,0x1e
00461303  0b df                    OR EBX,EDI
00461305  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00461309  33 fd                    XOR EDI,EBP
0046130b  33 7c 24 38              XOR EDI,dword ptr [ESP + 0x38]
0046130f  33 38                    XOR EDI,dword ptr [EAX]
00461311  8b ef                    MOV EBP,EDI
00461313  03 ff                    ADD EDI,EDI
00461315  c1 ed 1f                 SHR EBP,0x1f
00461318  0b ef                    OR EBP,EDI
0046131a  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046131e  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
00461322  89 68 0c                 MOV dword ptr [EAX + 0xc],EBP
00461325  8b ef                    MOV EBP,EDI
00461327  c1 e7 05                 SHL EDI,0x5
0046132a  c1 ed 1b                 SHR EBP,0x1b
0046132d  0b ef                    OR EBP,EDI
0046132f  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461333  33 fb                    XOR EDI,EBX
00461335  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461339  23 7c 24 14              AND EDI,dword ptr [ESP + 0x14]
0046133d  33 7c 24 58              XOR EDI,dword ptr [ESP + 0x58]
00461341  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
00461345  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
00461349  03 fd                    ADD EDI,EBP
0046134b  8b 6c 24 44              MOV EBP,dword ptr [ESP + 0x44]
0046134f  8d bc 3b 99 79 82 5a     LEA EDI,[EBX + EDI*0x1 + 0x5a827999]
00461356  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
0046135a  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046135e  8b df                    MOV EBX,EDI
00461360  c1 ef 02                 SHR EDI,0x2
00461363  c1 e3 1e                 SHL EBX,0x1e
00461366  0b df                    OR EBX,EDI
00461368  8b 7c 24 30              MOV EDI,dword ptr [ESP + 0x30]
0046136c  33 fd                    XOR EDI,EBP
0046136e  33 7c 24 3c              XOR EDI,dword ptr [ESP + 0x3c]
00461372  33 78 04                 XOR EDI,dword ptr [EAX + 0x4]
00461375  8b ef                    MOV EBP,EDI
00461377  c1 ed 1f                 SHR EBP,0x1f
0046137a  03 ff                    ADD EDI,EDI
0046137c  0b ef                    OR EBP,EDI
0046137e  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00461382  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
00461386  89 68 10                 MOV dword ptr [EAX + 0x10],EBP
00461389  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
0046138d  8b ef                    MOV EBP,EDI
0046138f  c1 e7 05                 SHL EDI,0x5
00461392  c1 ed 1b                 SHR EBP,0x1b
00461395  0b ef                    OR EBP,EDI
00461397  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
0046139b  33 fb                    XOR EDI,EBX
0046139d  33 7c 24 10              XOR EDI,dword ptr [ESP + 0x10]
004613a1  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
004613a5  03 fd                    ADD EDI,EBP
004613a7  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
004613ab  8d bc 3b a1 eb d9 6e     LEA EDI,[EBX + EDI*0x1 + 0x6ed9eba1]
004613b2  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
004613b6  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004613ba  8b df                    MOV EBX,EDI
004613bc  8b 6c 24 48              MOV EBP,dword ptr [ESP + 0x48]
004613c0  c1 ef 02                 SHR EDI,0x2
004613c3  c1 e3 1e                 SHL EBX,0x1e
004613c6  0b df                    OR EBX,EDI
004613c8  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
004613cb  33 fa                    XOR EDI,EDX
004613cd  33 fd                    XOR EDI,EBP
004613cf  33 7c 24 40              XOR EDI,dword ptr [ESP + 0x40]
004613d3  8b ef                    MOV EBP,EDI
004613d5  03 ff                    ADD EDI,EDI
004613d7  c1 ed 1f                 SHR EBP,0x1f
004613da  0b ef                    OR EBP,EDI
004613dc  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
004613e0  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
004613e4  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004613e8  89 68 14                 MOV dword ptr [EAX + 0x14],EBP
004613eb  8b ef                    MOV EBP,EDI
004613ed  c1 e7 05                 SHL EDI,0x5
004613f0  c1 ed 1b                 SHR EBP,0x1b
004613f3  0b ef                    OR EBP,EDI
004613f5  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004613f9  33 fb                    XOR EDI,EBX
004613fb  33 7c 24 5c              XOR EDI,dword ptr [ESP + 0x5c]
004613ff  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
00461403  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00461407  03 fd                    ADD EDI,EBP
00461409  8d ac 3b a1 eb d9 6e     LEA EBP,[EBX + EDI*0x1 + 0x6ed9eba1]
00461410  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00461414  8b df                    MOV EBX,EDI
00461416  c1 ef 02                 SHR EDI,0x2
00461419  c1 e3 1e                 SHL EBX,0x1e
0046141c  0b df                    OR EBX,EDI
0046141e  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00461421  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461425  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00461429  33 fe                    XOR EDI,ESI
0046142b  33 fb                    XOR EDI,EBX
0046142d  33 7c 24 44              XOR EDI,dword ptr [ESP + 0x44]
00461431  8b df                    MOV EBX,EDI
00461433  03 ff                    ADD EDI,EDI
00461435  c1 eb 1f                 SHR EBX,0x1f
00461438  0b df                    OR EBX,EDI
0046143a  8b fd                    MOV EDI,EBP
0046143c  c1 ef 1b                 SHR EDI,0x1b
0046143f  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00461443  c1 e5 05                 SHL EBP,0x5
00461446  0b fd                    OR EDI,EBP
00461448  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046144c  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
00461450  89 58 18                 MOV dword ptr [EAX + 0x18],EBX
00461453  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00461457  33 dd                    XOR EBX,EBP
00461459  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
0046145d  03 7c 24 50              ADD EDI,dword ptr [ESP + 0x50]
00461461  03 df                    ADD EBX,EDI
00461463  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461467  8d bc 1f a1 eb d9 6e     LEA EDI,[EDI + EBX*0x1 + 0x6ed9eba1]
0046146e  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
00461472  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461476  8b df                    MOV EBX,EDI
00461478  c1 ef 02                 SHR EDI,0x2
0046147b  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
0046147f  c1 e3 1e                 SHL EBX,0x1e
00461482  0b df                    OR EBX,EDI
00461484  8b 7c 24 1c              MOV EDI,dword ptr [ESP + 0x1c]
00461488  33 fd                    XOR EDI,EBP
0046148a  33 7c 24 48              XOR EDI,dword ptr [ESP + 0x48]
0046148e  33 78 10                 XOR EDI,dword ptr [EAX + 0x10]
00461491  8b ef                    MOV EBP,EDI
00461493  03 ff                    ADD EDI,EDI
00461495  c1 ed 1f                 SHR EBP,0x1f
00461498  0b ef                    OR EBP,EDI
0046149a  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046149e  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
004614a2  89 68 1c                 MOV dword ptr [EAX + 0x1c],EBP
004614a5  8b ef                    MOV EBP,EDI
004614a7  c1 e7 05                 SHL EDI,0x5
004614aa  c1 ed 1b                 SHR EBP,0x1b
004614ad  0b ef                    OR EBP,EDI
004614af  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004614b3  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
004614b7  33 df                    XOR EBX,EDI
004614b9  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
004614bd  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
004614c1  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004614c5  03 dd                    ADD EBX,EBP
004614c7  8d bc 1f a1 eb d9 6e     LEA EDI,[EDI + EBX*0x1 + 0x6ed9eba1]
004614ce  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
004614d2  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
004614d6  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004614da  8b df                    MOV EBX,EDI
004614dc  c1 ef 02                 SHR EDI,0x2
004614df  c1 e3 1e                 SHL EBX,0x1e
004614e2  0b df                    OR EBX,EDI
004614e4  8b 7c 24 28              MOV EDI,dword ptr [ESP + 0x28]
004614e8  33 fd                    XOR EDI,EBP
004614ea  33 78 14                 XOR EDI,dword ptr [EAX + 0x14]
004614ed  33 38                    XOR EDI,dword ptr [EAX]
004614ef  8b ef                    MOV EBP,EDI
004614f1  03 ff                    ADD EDI,EDI
004614f3  c1 ed 1f                 SHR EBP,0x1f
004614f6  0b ef                    OR EBP,EDI
004614f8  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
004614fc  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
00461500  89 68 20                 MOV dword ptr [EAX + 0x20],EBP
00461503  8b ef                    MOV EBP,EDI
00461505  c1 e7 05                 SHL EDI,0x5
00461508  c1 ed 1b                 SHR EBP,0x1b
0046150b  0b ef                    OR EBP,EDI
0046150d  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461511  33 fb                    XOR EDI,EBX
00461513  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461517  33 7c 24 14              XOR EDI,dword ptr [ESP + 0x14]
0046151b  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
0046151f  8b 5c 24 5c              MOV EBX,dword ptr [ESP + 0x5c]
00461523  03 fd                    ADD EDI,EBP
00461525  8b 6c 24 24              MOV EBP,dword ptr [ESP + 0x24]
00461529  8d bc 3b a1 eb d9 6e     LEA EDI,[EBX + EDI*0x1 + 0x6ed9eba1]
00461530  89 7c 24 5c              MOV dword ptr [ESP + 0x5c],EDI
00461534  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461538  8b df                    MOV EBX,EDI
0046153a  c1 ef 02                 SHR EDI,0x2
0046153d  c1 e3 1e                 SHL EBX,0x1e
00461540  0b df                    OR EBX,EDI
00461542  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00461546  33 fd                    XOR EDI,EBP
00461548  33 78 04                 XOR EDI,dword ptr [EAX + 0x4]
0046154b  33 78 18                 XOR EDI,dword ptr [EAX + 0x18]
0046154e  8b ef                    MOV EBP,EDI
00461550  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00461554  c1 ed 1f                 SHR EBP,0x1f
00461557  03 ff                    ADD EDI,EDI
00461559  0b ef                    OR EBP,EDI
0046155b  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
0046155f  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
00461563  89 68 24                 MOV dword ptr [EAX + 0x24],EBP
00461566  8b ef                    MOV EBP,EDI
00461568  c1 e7 05                 SHL EDI,0x5
0046156b  c1 ed 1b                 SHR EBP,0x1b
0046156e  0b ef                    OR EBP,EDI
00461570  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00461574  33 fb                    XOR EDI,EBX
00461576  33 7c 24 10              XOR EDI,dword ptr [ESP + 0x10]
0046157a  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
0046157e  03 fd                    ADD EDI,EBP
00461580  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00461584  8d bc 3b a1 eb d9 6e     LEA EDI,[EBX + EDI*0x1 + 0x6ed9eba1]
0046158b  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
0046158f  89 7c 24 58              MOV dword ptr [ESP + 0x58],EDI
00461593  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00461597  8b df                    MOV EBX,EDI
00461599  c1 ef 02                 SHR EDI,0x2
0046159c  c1 e3 1e                 SHL EBX,0x1e
0046159f  0b df                    OR EBX,EDI
004615a1  8b 78 1c                 MOV EDI,dword ptr [EAX + 0x1c]
004615a4  33 fd                    XOR EDI,EBP
004615a6  33 7c 24 28              XOR EDI,dword ptr [ESP + 0x28]
004615aa  33 78 08                 XOR EDI,dword ptr [EAX + 0x8]
004615ad  8b ef                    MOV EBP,EDI
004615af  03 ff                    ADD EDI,EDI
004615b1  c1 ed 1f                 SHR EBP,0x1f
004615b4  0b ef                    OR EBP,EDI
004615b6  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
004615ba  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
004615be  89 68 28                 MOV dword ptr [EAX + 0x28],EBP
004615c1  8b ef                    MOV EBP,EDI
004615c3  c1 e7 05                 SHL EDI,0x5
004615c6  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
004615ca  c1 ed 1b                 SHR EBP,0x1b
004615cd  0b ef                    OR EBP,EDI
004615cf  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
004615d3  33 fb                    XOR EDI,EBX
004615d5  33 7c 24 5c              XOR EDI,dword ptr [ESP + 0x5c]
004615d9  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
004615dd  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004615e1  03 fd                    ADD EDI,EBP
004615e3  8d ac 3b a1 eb d9 6e     LEA EBP,[EBX + EDI*0x1 + 0x6ed9eba1]
004615ea  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
004615ee  8b df                    MOV EBX,EDI
004615f0  c1 ef 02                 SHR EDI,0x2
004615f3  c1 e3 1e                 SHL EBX,0x1e
004615f6  0b df                    OR EBX,EDI
004615f8  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
004615fb  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
004615ff  8b 5c 24 2c              MOV EBX,dword ptr [ESP + 0x2c]
00461603  33 fa                    XOR EDI,EDX
00461605  33 fb                    XOR EDI,EBX
00461607  33 78 20                 XOR EDI,dword ptr [EAX + 0x20]
0046160a  8b df                    MOV EBX,EDI
0046160c  03 ff                    ADD EDI,EDI
0046160e  c1 eb 1f                 SHR EBX,0x1f
00461611  0b df                    OR EBX,EDI
00461613  8b fd                    MOV EDI,EBP
00461615  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00461619  c1 e5 05                 SHL EBP,0x5
0046161c  89 5c 24 50              MOV dword ptr [ESP + 0x50],EBX
00461620  c1 ef 1b                 SHR EDI,0x1b
00461623  0b fd                    OR EDI,EBP
00461625  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00461629  89 58 2c                 MOV dword ptr [EAX + 0x2c],EBX
0046162c  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
00461630  33 dd                    XOR EBX,EBP
00461632  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
00461636  03 7c 24 50              ADD EDI,dword ptr [ESP + 0x50]
0046163a  03 df                    ADD EBX,EDI
0046163c  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461640  8d bc 1f a1 eb d9 6e     LEA EDI,[EDI + EBX*0x1 + 0x6ed9eba1]
00461647  8b 6c 24 30              MOV EBP,dword ptr [ESP + 0x30]
0046164b  89 7c 24 14              MOV dword ptr [ESP + 0x14],EDI
0046164f  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461653  8b df                    MOV EBX,EDI
00461655  c1 e3 1e                 SHL EBX,0x1e
00461658  c1 ef 02                 SHR EDI,0x2
0046165b  0b df                    OR EBX,EDI
0046165d  8b fe                    MOV EDI,ESI
0046165f  33 fd                    XOR EDI,EBP
00461661  33 78 24                 XOR EDI,dword ptr [EAX + 0x24]
00461664  33 78 10                 XOR EDI,dword ptr [EAX + 0x10]
00461667  8b ef                    MOV EBP,EDI
00461669  c1 ed 1f                 SHR EBP,0x1f
0046166c  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00461670  03 ff                    ADD EDI,EDI
00461672  0b ef                    OR EBP,EDI
00461674  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461678  89 6c 24 50              MOV dword ptr [ESP + 0x50],EBP
0046167c  89 68 30                 MOV dword ptr [EAX + 0x30],EBP
0046167f  8b ef                    MOV EBP,EDI
00461681  c1 ed 1b                 SHR EBP,0x1b
00461684  c1 e7 05                 SHL EDI,0x5
00461687  0b ef                    OR EBP,EDI
00461689  33 5c 24 18              XOR EBX,dword ptr [ESP + 0x18]
0046168d  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
00461691  03 6c 24 50              ADD EBP,dword ptr [ESP + 0x50]
00461695  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00461699  03 dd                    ADD EBX,EBP
0046169b  8d bc 1f a1 eb d9 6e     LEA EDI,[EDI + EBX*0x1 + 0x6ed9eba1]
004616a2  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004616a6  8b eb                    MOV EBP,EBX
004616a8  c1 eb 02                 SHR EBX,0x2
004616ab  c1 e5 1e                 SHL EBP,0x1e
004616ae  0b eb                    OR EBP,EBX
004616b0  8b 5c 24 1c              MOV EBX,dword ptr [ESP + 0x1c]
004616b4  33 da                    XOR EBX,EDX
004616b6  33 58 14                 XOR EBX,dword ptr [EAX + 0x14]
004616b9  33 58 28                 XOR EBX,dword ptr [EAX + 0x28]
004616bc  8b d3                    MOV EDX,EBX
004616be  03 db                    ADD EBX,EBX
004616c0  c1 ea 1f                 SHR EDX,0x1f
004616c3  0b d3                    OR EDX,EBX
004616c5  89 54 24 50              MOV dword ptr [ESP + 0x50],EDX
004616c9  89 50 34                 MOV dword ptr [EAX + 0x34],EDX
004616cc  8b d7                    MOV EDX,EDI
004616ce  c1 ea 1b                 SHR EDX,0x1b
004616d1  8b df                    MOV EBX,EDI
004616d3  c1 e3 05                 SHL EBX,0x5
004616d6  0b d3                    OR EDX,EBX
004616d8  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
004616dc  33 dd                    XOR EBX,EBP
004616de  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004616e2  33 5c 24 14              XOR EBX,dword ptr [ESP + 0x14]
004616e6  03 54 24 50              ADD EDX,dword ptr [ESP + 0x50]
004616ea  03 da                    ADD EBX,EDX
004616ec  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004616f0  8d 94 1a a1 eb d9 6e     LEA EDX,[EDX + EBX*0x1 + 0x6ed9eba1]
004616f7  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
004616fb  8b eb                    MOV EBP,EBX
004616fd  c1 eb 02                 SHR EBX,0x2
00461700  c1 e5 1e                 SHL EBP,0x1e
00461703  0b eb                    OR EBP,EBX
00461705  8b 58 2c                 MOV EBX,dword ptr [EAX + 0x2c]
00461708  33 de                    XOR EBX,ESI
0046170a  33 18                    XOR EBX,dword ptr [EAX]
0046170c  8b 70 18                 MOV ESI,dword ptr [EAX + 0x18]
0046170f  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00461713  33 de                    XOR EBX,ESI
00461715  8b f3                    MOV ESI,EBX
00461717  03 db                    ADD EBX,EBX
00461719  c1 ee 1f                 SHR ESI,0x1f
0046171c  0b f3                    OR ESI,EBX
0046171e  8b da                    MOV EBX,EDX
00461720  c1 e3 05                 SHL EBX,0x5
00461723  89 74 24 5c              MOV dword ptr [ESP + 0x5c],ESI
00461727  89 70 38                 MOV dword ptr [EAX + 0x38],ESI
0046172a  8b f2                    MOV ESI,EDX
0046172c  c1 ee 1b                 SHR ESI,0x1b
0046172f  0b f3                    OR ESI,EBX
00461731  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
00461735  33 dd                    XOR EBX,EBP
00461737  8b 6c 24 5c              MOV EBP,dword ptr [ESP + 0x5c]
0046173b  33 df                    XOR EBX,EDI
0046173d  03 f5                    ADD ESI,EBP
0046173f  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00461743  03 de                    ADD EBX,ESI
00461745  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00461749  8d b4 1e a1 eb d9 6e     LEA ESI,[ESI + EBX*0x1 + 0x6ed9eba1]
00461750  8b df                    MOV EBX,EDI
00461752  c1 e3 1e                 SHL EBX,0x1e
00461755  c1 ef 02                 SHR EDI,0x2
00461758  0b df                    OR EBX,EDI
0046175a  8b 78 1c                 MOV EDI,dword ptr [EAX + 0x1c]
0046175d  33 fd                    XOR EDI,EBP
0046175f  33 78 30                 XOR EDI,dword ptr [EAX + 0x30]
00461762  33 78 04                 XOR EDI,dword ptr [EAX + 0x4]
00461765  8b ef                    MOV EBP,EDI
00461767  c1 ed 1f                 SHR EBP,0x1f
0046176a  03 ff                    ADD EDI,EDI
0046176c  0b ef                    OR EBP,EDI
0046176e  89 6c 24 5c              MOV dword ptr [ESP + 0x5c],EBP
00461772  89 68 3c                 MOV dword ptr [EAX + 0x3c],EBP
00461775  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00461779  8b fe                    MOV EDI,ESI
0046177b  c1 ef 1b                 SHR EDI,0x1b
0046177e  8b ee                    MOV EBP,ESI
00461780  c1 e5 05                 SHL EBP,0x5
00461783  0b fd                    OR EDI,EBP
00461785  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00461789  33 eb                    XOR EBP,EBX
0046178b  03 7c 24 5c              ADD EDI,dword ptr [ESP + 0x5c]
0046178f  33 ea                    XOR EBP,EDX
00461791  8b da                    MOV EBX,EDX
00461793  c1 e3 1e                 SHL EBX,0x1e
00461796  c1 ea 02                 SHR EDX,0x2
00461799  0b da                    OR EBX,EDX
0046179b  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
0046179e  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
004617a2  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
004617a5  8b 18                    MOV EBX,dword ptr [EAX]
004617a7  03 ef                    ADD EBP,EDI
004617a9  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
004617ad  8d bc 2f a1 eb d9 6e     LEA EDI,[EDI + EBP*0x1 + 0x6ed9eba1]
004617b4  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
004617b7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004617bb  33 d3                    XOR EDX,EBX
004617bd  8b da                    MOV EBX,EDX
004617bf  c1 eb 1f                 SHR EBX,0x1f
004617c2  03 d2                    ADD EDX,EDX
004617c4  0b da                    OR EBX,EDX
004617c6  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004617ca  89 18                    MOV dword ptr [EAX],EBX
004617cc  8b d7                    MOV EDX,EDI
004617ce  8b df                    MOV EBX,EDI
004617d0  c1 e3 05                 SHL EBX,0x5
004617d3  c1 ea 1b                 SHR EDX,0x1b
004617d6  0b d3                    OR EDX,EBX
004617d8  8b de                    MOV EBX,ESI
004617da  33 dd                    XOR EBX,EBP
004617dc  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
004617e0  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004617e4  03 da                    ADD EBX,EDX
004617e6  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004617ea  8d 9c 1a a1 eb d9 6e     LEA EBX,[EDX + EBX*0x1 + 0x6ed9eba1]
004617f1  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
004617f4  8b ee                    MOV EBP,ESI
004617f6  c1 ee 02                 SHR ESI,0x2
004617f9  c1 e5 1e                 SHL EBP,0x1e
004617fc  0b ee                    OR EBP,ESI
004617fe  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
00461801  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
00461804  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
00461807  8b f2                    MOV ESI,EDX
00461809  03 d2                    ADD EDX,EDX
0046180b  c1 ee 1f                 SHR ESI,0x1f
0046180e  0b f2                    OR ESI,EDX
00461810  8b d3                    MOV EDX,EBX
00461812  c1 ea 1b                 SHR EDX,0x1b
00461815  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
00461819  33 ef                    XOR EBP,EDI
0046181b  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
0046181f  89 70 04                 MOV dword ptr [EAX + 0x4],ESI
00461822  8b f3                    MOV ESI,EBX
00461824  c1 e6 05                 SHL ESI,0x5
00461827  0b d6                    OR EDX,ESI
00461829  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
0046182d  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461831  03 ea                    ADD EBP,EDX
00461833  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00461837  8d b4 2a a1 eb d9 6e     LEA ESI,[EDX + EBP*0x1 + 0x6ed9eba1]
0046183e  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00461841  8b ef                    MOV EBP,EDI
00461843  c1 ef 02                 SHR EDI,0x2
00461846  c1 e5 1e                 SHL EBP,0x1e
00461849  0b ef                    OR EBP,EDI
0046184b  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
0046184e  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
00461851  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
00461854  8b fa                    MOV EDI,EDX
00461856  03 d2                    ADD EDX,EDX
00461858  c1 ef 1f                 SHR EDI,0x1f
0046185b  0b fa                    OR EDI,EDX
0046185d  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00461861  89 78 08                 MOV dword ptr [EAX + 0x8],EDI
00461864  8b d6                    MOV EDX,ESI
00461866  c1 ea 1b                 SHR EDX,0x1b
00461869  8b fe                    MOV EDI,ESI
0046186b  c1 e7 05                 SHL EDI,0x5
0046186e  0b d7                    OR EDX,EDI
00461870  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461874  33 fd                    XOR EDI,EBP
00461876  33 fb                    XOR EDI,EBX
00461878  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0046187c  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461880  8b eb                    MOV EBP,EBX
00461882  03 fa                    ADD EDI,EDX
00461884  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00461888  c1 eb 02                 SHR EBX,0x2
0046188b  8d bc 3a a1 eb d9 6e     LEA EDI,[EDX + EDI*0x1 + 0x6ed9eba1]
00461892  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
00461895  c1 e5 1e                 SHL EBP,0x1e
00461898  0b eb                    OR EBP,EBX
0046189a  33 50 0c                 XOR EDX,dword ptr [EAX + 0xc]
0046189d  33 50 14                 XOR EDX,dword ptr [EAX + 0x14]
004618a0  33 10                    XOR EDX,dword ptr [EAX]
004618a2  8b da                    MOV EBX,EDX
004618a4  c1 eb 1f                 SHR EBX,0x1f
004618a7  03 d2                    ADD EDX,EDX
004618a9  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
004618ad  0b da                    OR EBX,EDX
004618af  8b d7                    MOV EDX,EDI
004618b1  c1 ea 1b                 SHR EDX,0x1b
004618b4  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004618b8  89 58 0c                 MOV dword ptr [EAX + 0xc],EBX
004618bb  8b df                    MOV EBX,EDI
004618bd  c1 e3 05                 SHL EBX,0x5
004618c0  0b d3                    OR EDX,EBX
004618c2  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004618c6  33 dd                    XOR EBX,EBP
004618c8  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004618cc  33 de                    XOR EBX,ESI
004618ce  03 da                    ADD EBX,EDX
004618d0  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
004618d4  8d 9c 1a a1 eb d9 6e     LEA EBX,[EDX + EBX*0x1 + 0x6ed9eba1]
004618db  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
004618de  8b ee                    MOV EBP,ESI
004618e0  c1 ee 02                 SHR ESI,0x2
004618e3  c1 e5 1e                 SHL EBP,0x1e
004618e6  0b ee                    OR EBP,ESI
004618e8  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
004618eb  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
004618ee  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
004618f1  8b f2                    MOV ESI,EDX
004618f3  03 d2                    ADD EDX,EDX
004618f5  c1 ee 1f                 SHR ESI,0x1f
004618f8  0b f2                    OR ESI,EDX
004618fa  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004618fe  89 70 10                 MOV dword ptr [EAX + 0x10],ESI
00461901  8b d3                    MOV EDX,EBX
00461903  c1 ea 1b                 SHR EDX,0x1b
00461906  8b f3                    MOV ESI,EBX
00461908  c1 e6 05                 SHL ESI,0x5
0046190b  0b d6                    OR EDX,ESI
0046190d  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00461911  33 f5                    XOR ESI,EBP
00461913  33 f7                    XOR ESI,EDI
00461915  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00461919  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
0046191d  8b 68 34                 MOV EBP,dword ptr [EAX + 0x34]
00461920  03 f2                    ADD ESI,EDX
00461922  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00461926  8d b4 32 a1 eb d9 6e     LEA ESI,[EDX + ESI*0x1 + 0x6ed9eba1]
0046192d  8b d7                    MOV EDX,EDI
0046192f  c1 ef 02                 SHR EDI,0x2
00461932  c1 e2 1e                 SHL EDX,0x1e
00461935  0b d7                    OR EDX,EDI
00461937  8b 78 08                 MOV EDI,dword ptr [EAX + 0x8]
0046193a  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
0046193e  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
00461941  33 d7                    XOR EDX,EDI
00461943  8b 78 14                 MOV EDI,dword ptr [EAX + 0x14]
00461946  33 d5                    XOR EDX,EBP
00461948  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046194c  33 d7                    XOR EDX,EDI
0046194e  8b fa                    MOV EDI,EDX
00461950  c1 ef 1f                 SHR EDI,0x1f
00461953  03 d2                    ADD EDX,EDX
00461955  0b fa                    OR EDI,EDX
00461957  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0046195b  89 78 14                 MOV dword ptr [EAX + 0x14],EDI
0046195e  8b d6                    MOV EDX,ESI
00461960  c1 ea 1b                 SHR EDX,0x1b
00461963  8b fe                    MOV EDI,ESI
00461965  c1 e7 05                 SHL EDI,0x5
00461968  0b d7                    OR EDX,EDI
0046196a  8b fb                    MOV EDI,EBX
0046196c  33 fd                    XOR EDI,EBP
0046196e  33 7c 24 5c              XOR EDI,dword ptr [ESP + 0x5c]
00461972  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461976  03 fa                    ADD EDI,EDX
00461978  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0046197c  8b eb                    MOV EBP,EBX
0046197e  8d bc 3a a1 eb d9 6e     LEA EDI,[EDX + EDI*0x1 + 0x6ed9eba1]
00461985  c1 e5 1e                 SHL EBP,0x1e
00461988  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
0046198b  c1 eb 02                 SHR EBX,0x2
0046198e  0b eb                    OR EBP,EBX
00461990  33 50 20                 XOR EDX,dword ptr [EAX + 0x20]
00461993  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
00461996  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
00461999  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
0046199d  33 ee                    XOR EBP,ESI
0046199f  8b da                    MOV EBX,EDX
004619a1  c1 eb 1f                 SHR EBX,0x1f
004619a4  03 d2                    ADD EDX,EDX
004619a6  0b da                    OR EBX,EDX
004619a8  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004619ac  89 58 18                 MOV dword ptr [EAX + 0x18],EBX
004619af  8b d7                    MOV EDX,EDI
004619b1  8b df                    MOV EBX,EDI
004619b3  c1 e3 05                 SHL EBX,0x5
004619b6  c1 ea 1b                 SHR EDX,0x1b
004619b9  0b d3                    OR EDX,EBX
004619bb  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
004619bf  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004619c3  03 ea                    ADD EBP,EDX
004619c5  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004619c9  8d 94 2a a1 eb d9 6e     LEA EDX,[EDX + EBP*0x1 + 0x6ed9eba1]
004619d0  8b 68 1c                 MOV EBP,dword ptr [EAX + 0x1c]
004619d3  8b de                    MOV EBX,ESI
004619d5  c1 ee 02                 SHR ESI,0x2
004619d8  c1 e3 1e                 SHL EBX,0x1e
004619db  0b de                    OR EBX,ESI
004619dd  8b 70 3c                 MOV ESI,dword ptr [EAX + 0x3c]
004619e0  33 f5                    XOR ESI,EBP
004619e2  33 70 24                 XOR ESI,dword ptr [EAX + 0x24]
004619e5  33 70 10                 XOR ESI,dword ptr [EAX + 0x10]
004619e8  8b ee                    MOV EBP,ESI
004619ea  c1 ed 1f                 SHR EBP,0x1f
004619ed  03 f6                    ADD ESI,ESI
004619ef  0b ee                    OR EBP,ESI
004619f1  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004619f5  89 68 1c                 MOV dword ptr [EAX + 0x1c],EBP
004619f8  8b f2                    MOV ESI,EDX
004619fa  c1 ee 1b                 SHR ESI,0x1b
004619fd  8b ea                    MOV EBP,EDX
004619ff  c1 e5 05                 SHL EBP,0x5
00461a02  0b f5                    OR ESI,EBP
00461a04  8b 6c 24 58              MOV EBP,dword ptr [ESP + 0x58]
00461a08  33 eb                    XOR EBP,EBX
00461a0a  33 ef                    XOR EBP,EDI
00461a0c  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461a10  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461a14  03 ee                    ADD EBP,ESI
00461a16  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
00461a1a  8b df                    MOV EBX,EDI
00461a1c  c1 ef 02                 SHR EDI,0x2
00461a1f  8d b4 2e a1 eb d9 6e     LEA ESI,[ESI + EBP*0x1 + 0x6ed9eba1]
00461a26  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
00461a29  c1 e3 1e                 SHL EBX,0x1e
00461a2c  0b df                    OR EBX,EDI
00461a2e  8b 78 20                 MOV EDI,dword ptr [EAX + 0x20]
00461a31  33 fd                    XOR EDI,EBP
00461a33  33 38                    XOR EDI,dword ptr [EAX]
00461a35  33 78 28                 XOR EDI,dword ptr [EAX + 0x28]
00461a38  8b ef                    MOV EBP,EDI
00461a3a  c1 ed 1f                 SHR EBP,0x1f
00461a3d  03 ff                    ADD EDI,EDI
00461a3f  0b ef                    OR EBP,EDI
00461a41  8b fb                    MOV EDI,EBX
00461a43  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461a47  89 68 20                 MOV dword ptr [EAX + 0x20],EBP
00461a4a  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00461a4e  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00461a52  0b fa                    OR EDI,EDX
00461a54  23 da                    AND EBX,EDX
00461a56  23 fd                    AND EDI,EBP
00461a58  0b fb                    OR EDI,EBX
00461a5a  8b de                    MOV EBX,ESI
00461a5c  c1 eb 1b                 SHR EBX,0x1b
00461a5f  8b ee                    MOV EBP,ESI
00461a61  c1 e5 05                 SHL EBP,0x5
00461a64  0b dd                    OR EBX,EBP
00461a66  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461a6a  8b 68 24                 MOV EBP,dword ptr [EAX + 0x24]
00461a6d  03 df                    ADD EBX,EDI
00461a6f  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461a73  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461a7a  8b da                    MOV EBX,EDX
00461a7c  c1 ea 02                 SHR EDX,0x2
00461a7f  c1 e3 1e                 SHL EBX,0x1e
00461a82  0b da                    OR EBX,EDX
00461a84  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
00461a87  33 d5                    XOR EDX,EBP
00461a89  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
00461a8c  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
00461a8f  8b ea                    MOV EBP,EDX
00461a91  c1 ed 1f                 SHR EBP,0x1f
00461a94  03 d2                    ADD EDX,EDX
00461a96  0b ea                    OR EBP,EDX
00461a98  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461a9c  89 68 24                 MOV dword ptr [EAX + 0x24],EBP
00461a9f  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00461aa3  8b d3                    MOV EDX,EBX
00461aa5  0b d6                    OR EDX,ESI
00461aa7  23 d5                    AND EDX,EBP
00461aa9  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00461aad  23 de                    AND EBX,ESI
00461aaf  0b d3                    OR EDX,EBX
00461ab1  8b df                    MOV EBX,EDI
00461ab3  c1 eb 1b                 SHR EBX,0x1b
00461ab6  8b ef                    MOV EBP,EDI
00461ab8  c1 e5 05                 SHL EBP,0x5
00461abb  0b dd                    OR EBX,EBP
00461abd  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461ac1  8b 68 30                 MOV EBP,dword ptr [EAX + 0x30]
00461ac4  03 da                    ADD EBX,EDX
00461ac6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00461aca  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461ad1  8b de                    MOV EBX,ESI
00461ad3  c1 ee 02                 SHR ESI,0x2
00461ad6  c1 e3 1e                 SHL EBX,0x1e
00461ad9  0b de                    OR EBX,ESI
00461adb  8b 70 1c                 MOV ESI,dword ptr [EAX + 0x1c]
00461ade  33 f5                    XOR ESI,EBP
00461ae0  33 70 08                 XOR ESI,dword ptr [EAX + 0x8]
00461ae3  33 70 28                 XOR ESI,dword ptr [EAX + 0x28]
00461ae6  8b ee                    MOV EBP,ESI
00461ae8  c1 ed 1f                 SHR EBP,0x1f
00461aeb  03 f6                    ADD ESI,ESI
00461aed  0b ee                    OR EBP,ESI
00461aef  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461af3  89 68 28                 MOV dword ptr [EAX + 0x28],EBP
00461af6  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00461afa  8b f7                    MOV ESI,EDI
00461afc  0b f3                    OR ESI,EBX
00461afe  23 f5                    AND ESI,EBP
00461b00  8b ef                    MOV EBP,EDI
00461b02  23 eb                    AND EBP,EBX
00461b04  0b f5                    OR ESI,EBP
00461b06  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461b0a  8b da                    MOV EBX,EDX
00461b0c  8b ea                    MOV EBP,EDX
00461b0e  c1 e5 05                 SHL EBP,0x5
00461b11  c1 eb 1b                 SHR EBX,0x1b
00461b14  0b dd                    OR EBX,EBP
00461b16  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461b1a  03 de                    ADD EBX,ESI
00461b1c  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00461b20  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
00461b23  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
00461b2a  8b df                    MOV EBX,EDI
00461b2c  c1 e3 1e                 SHL EBX,0x1e
00461b2f  c1 ef 02                 SHR EDI,0x2
00461b32  0b df                    OR EBX,EDI
00461b34  8b 78 2c                 MOV EDI,dword ptr [EAX + 0x2c]
00461b37  33 fd                    XOR EDI,EBP
00461b39  33 78 20                 XOR EDI,dword ptr [EAX + 0x20]
00461b3c  33 78 34                 XOR EDI,dword ptr [EAX + 0x34]
00461b3f  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00461b43  8b ef                    MOV EBP,EDI
00461b45  c1 ed 1f                 SHR EBP,0x1f
00461b48  03 ff                    ADD EDI,EDI
00461b4a  0b ef                    OR EBP,EDI
00461b4c  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461b50  8b fb                    MOV EDI,EBX
00461b52  23 da                    AND EBX,EDX
00461b54  0b fa                    OR EDI,EDX
00461b56  89 68 2c                 MOV dword ptr [EAX + 0x2c],EBP
00461b59  23 7c 24 5c              AND EDI,dword ptr [ESP + 0x5c]
00461b5d  0b fb                    OR EDI,EBX
00461b5f  8b de                    MOV EBX,ESI
00461b61  c1 eb 1b                 SHR EBX,0x1b
00461b64  8b ee                    MOV EBP,ESI
00461b66  c1 e5 05                 SHL EBP,0x5
00461b69  0b dd                    OR EBX,EBP
00461b6b  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461b6f  8b 68 24                 MOV EBP,dword ptr [EAX + 0x24]
00461b72  03 df                    ADD EBX,EDI
00461b74  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00461b78  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461b7f  8b da                    MOV EBX,EDX
00461b81  c1 ea 02                 SHR EDX,0x2
00461b84  c1 e3 1e                 SHL EBX,0x1e
00461b87  0b da                    OR EBX,EDX
00461b89  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
00461b8c  33 d5                    XOR EDX,EBP
00461b8e  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
00461b91  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
00461b94  8b ea                    MOV EBP,EDX
00461b96  c1 ed 1f                 SHR EBP,0x1f
00461b99  03 d2                    ADD EDX,EDX
00461b9b  0b ea                    OR EBP,EDX
00461b9d  8b d3                    MOV EDX,EBX
00461b9f  0b d6                    OR EDX,ESI
00461ba1  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461ba5  89 68 30                 MOV dword ptr [EAX + 0x30],EBP
00461ba8  23 54 24 58              AND EDX,dword ptr [ESP + 0x58]
00461bac  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461bb0  23 de                    AND EBX,ESI
00461bb2  0b d3                    OR EDX,EBX
00461bb4  8b df                    MOV EBX,EDI
00461bb6  c1 eb 1b                 SHR EBX,0x1b
00461bb9  8b ef                    MOV EBP,EDI
00461bbb  c1 e5 05                 SHL EBP,0x5
00461bbe  0b dd                    OR EBX,EBP
00461bc0  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461bc4  8b 68 34                 MOV EBP,dword ptr [EAX + 0x34]
00461bc7  03 da                    ADD EBX,EDX
00461bc9  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
00461bcd  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461bd4  8b de                    MOV EBX,ESI
00461bd6  c1 ee 02                 SHR ESI,0x2
00461bd9  c1 e3 1e                 SHL EBX,0x1e
00461bdc  0b de                    OR EBX,ESI
00461bde  8b 70 3c                 MOV ESI,dword ptr [EAX + 0x3c]
00461be1  33 f5                    XOR ESI,EBP
00461be3  33 70 14                 XOR ESI,dword ptr [EAX + 0x14]
00461be6  8b 68 28                 MOV EBP,dword ptr [EAX + 0x28]
00461be9  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00461bed  33 f5                    XOR ESI,EBP
00461bef  8b ee                    MOV EBP,ESI
00461bf1  c1 ed 1f                 SHR EBP,0x1f
00461bf4  03 f6                    ADD ESI,ESI
00461bf6  0b ee                    OR EBP,ESI
00461bf8  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461bfc  89 68 34                 MOV dword ptr [EAX + 0x34],EBP
00461bff  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00461c03  8b f3                    MOV ESI,EBX
00461c05  23 df                    AND EBX,EDI
00461c07  0b f7                    OR ESI,EDI
00461c09  23 f5                    AND ESI,EBP
00461c0b  0b f3                    OR ESI,EBX
00461c0d  8b da                    MOV EBX,EDX
00461c0f  c1 eb 1b                 SHR EBX,0x1b
00461c12  8b ea                    MOV EBP,EDX
00461c14  c1 e5 05                 SHL EBP,0x5
00461c17  0b dd                    OR EBX,EBP
00461c19  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461c1d  8b 28                    MOV EBP,dword ptr [EAX]
00461c1f  03 de                    ADD EBX,ESI
00461c21  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
00461c25  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
00461c2c  8b df                    MOV EBX,EDI
00461c2e  c1 ef 02                 SHR EDI,0x2
00461c31  c1 e3 1e                 SHL EBX,0x1e
00461c34  0b df                    OR EBX,EDI
00461c36  8b 78 2c                 MOV EDI,dword ptr [EAX + 0x2c]
00461c39  33 fd                    XOR EDI,EBP
00461c3b  33 78 38                 XOR EDI,dword ptr [EAX + 0x38]
00461c3e  33 78 18                 XOR EDI,dword ptr [EAX + 0x18]
00461c41  8b ef                    MOV EBP,EDI
00461c43  c1 ed 1f                 SHR EBP,0x1f
00461c46  03 ff                    ADD EDI,EDI
00461c48  0b ef                    OR EBP,EDI
00461c4a  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461c4e  89 68 38                 MOV dword ptr [EAX + 0x38],EBP
00461c51  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00461c55  8b fb                    MOV EDI,EBX
00461c57  0b fa                    OR EDI,EDX
00461c59  23 fd                    AND EDI,EBP
00461c5b  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00461c5f  23 da                    AND EBX,EDX
00461c61  0b fb                    OR EDI,EBX
00461c63  8b de                    MOV EBX,ESI
00461c65  c1 eb 1b                 SHR EBX,0x1b
00461c68  8b ee                    MOV EBP,ESI
00461c6a  c1 e5 05                 SHL EBP,0x5
00461c6d  0b dd                    OR EBX,EBP
00461c6f  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461c73  8b 68 1c                 MOV EBP,dword ptr [EAX + 0x1c]
00461c76  03 df                    ADD EBX,EDI
00461c78  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00461c7c  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461c83  8b da                    MOV EBX,EDX
00461c85  c1 ea 02                 SHR EDX,0x2
00461c88  c1 e3 1e                 SHL EBX,0x1e
00461c8b  0b da                    OR EBX,EDX
00461c8d  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00461c90  33 d5                    XOR EDX,EBP
00461c92  33 50 30                 XOR EDX,dword ptr [EAX + 0x30]
00461c95  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
00461c98  8b ea                    MOV EBP,EDX
00461c9a  c1 ed 1f                 SHR EBP,0x1f
00461c9d  03 d2                    ADD EDX,EDX
00461c9f  0b ea                    OR EBP,EDX
00461ca1  89 6c 24 30              MOV dword ptr [ESP + 0x30],EBP
00461ca5  89 68 3c                 MOV dword ptr [EAX + 0x3c],EBP
00461ca8  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00461cac  8b d6                    MOV EDX,ESI
00461cae  0b d3                    OR EDX,EBX
00461cb0  23 d5                    AND EDX,EBP
00461cb2  8b ee                    MOV EBP,ESI
00461cb4  23 eb                    AND EBP,EBX
00461cb6  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461cba  0b d5                    OR EDX,EBP
00461cbc  8b df                    MOV EBX,EDI
00461cbe  c1 eb 1b                 SHR EBX,0x1b
00461cc1  8b ef                    MOV EBP,EDI
00461cc3  c1 e5 05                 SHL EBP,0x5
00461cc6  0b dd                    OR EBX,EBP
00461cc8  03 54 24 30              ADD EDX,dword ptr [ESP + 0x30]
00461ccc  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
00461ccf  03 da                    ADD EBX,EDX
00461cd1  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00461cd5  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461cdc  8b de                    MOV EBX,ESI
00461cde  c1 e3 1e                 SHL EBX,0x1e
00461ce1  c1 ee 02                 SHR ESI,0x2
00461ce4  0b de                    OR EBX,ESI
00461ce6  8b 70 20                 MOV ESI,dword ptr [EAX + 0x20]
00461ce9  33 f5                    XOR ESI,EBP
00461ceb  33 70 34                 XOR ESI,dword ptr [EAX + 0x34]
00461cee  33 30                    XOR ESI,dword ptr [EAX]
00461cf0  8b ee                    MOV EBP,ESI
00461cf2  c1 ed 1f                 SHR EBP,0x1f
00461cf5  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00461cf9  03 f6                    ADD ESI,ESI
00461cfb  0b ee                    OR EBP,ESI
00461cfd  8b f3                    MOV ESI,EBX
00461cff  23 df                    AND EBX,EDI
00461d01  0b f7                    OR ESI,EDI
00461d03  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461d07  89 28                    MOV dword ptr [EAX],EBP
00461d09  23 74 24 5c              AND ESI,dword ptr [ESP + 0x5c]
00461d0d  0b f3                    OR ESI,EBX
00461d0f  8b da                    MOV EBX,EDX
00461d11  c1 eb 1b                 SHR EBX,0x1b
00461d14  8b ea                    MOV EBP,EDX
00461d16  c1 e5 05                 SHL EBP,0x5
00461d19  0b dd                    OR EBX,EBP
00461d1b  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461d1f  8b 68 24                 MOV EBP,dword ptr [EAX + 0x24]
00461d22  03 de                    ADD EBX,ESI
00461d24  8b 74 24 10              MOV ESI,dword ptr [ESP + 0x10]
00461d28  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
00461d2f  8b df                    MOV EBX,EDI
00461d31  c1 ef 02                 SHR EDI,0x2
00461d34  c1 e3 1e                 SHL EBX,0x1e
00461d37  0b df                    OR EBX,EDI
00461d39  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
00461d3c  33 fd                    XOR EDI,EBP
00461d3e  33 78 04                 XOR EDI,dword ptr [EAX + 0x4]
00461d41  33 78 38                 XOR EDI,dword ptr [EAX + 0x38]
00461d44  8b ef                    MOV EBP,EDI
00461d46  03 ff                    ADD EDI,EDI
00461d48  c1 ed 1f                 SHR EBP,0x1f
00461d4b  0b ef                    OR EBP,EDI
00461d4d  8b fb                    MOV EDI,EBX
00461d4f  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461d53  0b fa                    OR EDI,EDX
00461d55  23 da                    AND EBX,EDX
00461d57  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461d5b  89 68 04                 MOV dword ptr [EAX + 0x4],EBP
00461d5e  23 7c 24 58              AND EDI,dword ptr [ESP + 0x58]
00461d62  0b fb                    OR EDI,EBX
00461d64  8b de                    MOV EBX,ESI
00461d66  c1 eb 1b                 SHR EBX,0x1b
00461d69  8b ee                    MOV EBP,ESI
00461d6b  c1 e5 05                 SHL EBP,0x5
00461d6e  0b dd                    OR EBX,EBP
00461d70  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461d74  03 df                    ADD EBX,EDI
00461d76  8b 7c 24 5c              MOV EDI,dword ptr [ESP + 0x5c]
00461d7a  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461d81  8b da                    MOV EBX,EDX
00461d83  c1 e3 1e                 SHL EBX,0x1e
00461d86  c1 ea 02                 SHR EDX,0x2
00461d89  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
00461d8c  0b da                    OR EBX,EDX
00461d8e  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00461d91  33 d5                    XOR EDX,EBP
00461d93  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
00461d96  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
00461d99  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00461d9d  8b ea                    MOV EBP,EDX
00461d9f  c1 ed 1f                 SHR EBP,0x1f
00461da2  03 d2                    ADD EDX,EDX
00461da4  0b ea                    OR EBP,EDX
00461da6  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461daa  89 68 08                 MOV dword ptr [EAX + 0x8],EBP
00461dad  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
00461db1  8b d3                    MOV EDX,EBX
00461db3  23 de                    AND EBX,ESI
00461db5  0b d6                    OR EDX,ESI
00461db7  23 d5                    AND EDX,EBP
00461db9  0b d3                    OR EDX,EBX
00461dbb  8b df                    MOV EBX,EDI
00461dbd  c1 eb 1b                 SHR EBX,0x1b
00461dc0  8b ef                    MOV EBP,EDI
00461dc2  c1 e5 05                 SHL EBP,0x5
00461dc5  0b dd                    OR EBX,EBP
00461dc7  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461dcb  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
00461dce  03 da                    ADD EBX,EDX
00461dd0  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00461dd4  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461ddb  8b de                    MOV EBX,ESI
00461ddd  c1 ee 02                 SHR ESI,0x2
00461de0  c1 e3 1e                 SHL EBX,0x1e
00461de3  0b de                    OR EBX,ESI
00461de5  8b 70 2c                 MOV ESI,dword ptr [EAX + 0x2c]
00461de8  33 f5                    XOR ESI,EBP
00461dea  33 70 14                 XOR ESI,dword ptr [EAX + 0x14]
00461ded  33 30                    XOR ESI,dword ptr [EAX]
00461def  8b ee                    MOV EBP,ESI
00461df1  c1 ed 1f                 SHR EBP,0x1f
00461df4  03 f6                    ADD ESI,ESI
00461df6  0b ee                    OR EBP,ESI
00461df8  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461dfc  89 68 0c                 MOV dword ptr [EAX + 0xc],EBP
00461dff  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00461e03  8b f3                    MOV ESI,EBX
00461e05  0b f7                    OR ESI,EDI
00461e07  23 f5                    AND ESI,EBP
00461e09  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00461e0d  23 df                    AND EBX,EDI
00461e0f  0b f3                    OR ESI,EBX
00461e11  8b da                    MOV EBX,EDX
00461e13  c1 eb 1b                 SHR EBX,0x1b
00461e16  8b ea                    MOV EBP,EDX
00461e18  c1 e5 05                 SHL EBP,0x5
00461e1b  0b dd                    OR EBX,EBP
00461e1d  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461e21  8b 68 04                 MOV EBP,dword ptr [EAX + 0x4]
00461e24  03 de                    ADD EBX,ESI
00461e26  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00461e2a  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
00461e31  8b df                    MOV EBX,EDI
00461e33  c1 ef 02                 SHR EDI,0x2
00461e36  c1 e3 1e                 SHL EBX,0x1e
00461e39  0b df                    OR EBX,EDI
00461e3b  8b 78 30                 MOV EDI,dword ptr [EAX + 0x30]
00461e3e  33 fd                    XOR EDI,EBP
00461e40  33 78 18                 XOR EDI,dword ptr [EAX + 0x18]
00461e43  33 78 10                 XOR EDI,dword ptr [EAX + 0x10]
00461e46  8b ef                    MOV EBP,EDI
00461e48  c1 ed 1f                 SHR EBP,0x1f
00461e4b  03 ff                    ADD EDI,EDI
00461e4d  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461e51  0b ef                    OR EBP,EDI
00461e53  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461e57  89 68 10                 MOV dword ptr [EAX + 0x10],EBP
00461e5a  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00461e5e  8b fa                    MOV EDI,EDX
00461e60  0b fb                    OR EDI,EBX
00461e62  23 fd                    AND EDI,EBP
00461e64  8b ea                    MOV EBP,EDX
00461e66  23 eb                    AND EBP,EBX
00461e68  0b fd                    OR EDI,EBP
00461e6a  8b de                    MOV EBX,ESI
00461e6c  c1 eb 1b                 SHR EBX,0x1b
00461e6f  8b ee                    MOV EBP,ESI
00461e71  c1 e5 05                 SHL EBP,0x5
00461e74  0b dd                    OR EBX,EBP
00461e76  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461e7a  8b 68 08                 MOV EBP,dword ptr [EAX + 0x8]
00461e7d  03 df                    ADD EBX,EDI
00461e7f  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00461e83  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461e8a  8b da                    MOV EBX,EDX
00461e8c  c1 ea 02                 SHR EDX,0x2
00461e8f  c1 e3 1e                 SHL EBX,0x1e
00461e92  0b da                    OR EBX,EDX
00461e94  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
00461e97  33 d5                    XOR EDX,EBP
00461e99  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
00461e9c  33 50 14                 XOR EDX,dword ptr [EAX + 0x14]
00461e9f  8b ea                    MOV EBP,EDX
00461ea1  c1 ed 1f                 SHR EBP,0x1f
00461ea4  03 d2                    ADD EDX,EDX
00461ea6  0b ea                    OR EBP,EDX
00461ea8  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461eac  89 68 14                 MOV dword ptr [EAX + 0x14],EBP
00461eaf  8b 6c 24 5c              MOV EBP,dword ptr [ESP + 0x5c]
00461eb3  8b d3                    MOV EDX,EBX
00461eb5  0b d6                    OR EDX,ESI
00461eb7  23 d5                    AND EDX,EBP
00461eb9  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
00461ebd  23 de                    AND EBX,ESI
00461ebf  0b d3                    OR EDX,EBX
00461ec1  8b df                    MOV EBX,EDI
00461ec3  c1 eb 1b                 SHR EBX,0x1b
00461ec6  8b ef                    MOV EBP,EDI
00461ec8  c1 e5 05                 SHL EBP,0x5
00461ecb  0b dd                    OR EBX,EBP
00461ecd  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461ed1  8b 68 20                 MOV EBP,dword ptr [EAX + 0x20]
00461ed4  03 da                    ADD EBX,EDX
00461ed6  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
00461eda  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461ee1  8b de                    MOV EBX,ESI
00461ee3  c1 ee 02                 SHR ESI,0x2
00461ee6  c1 e3 1e                 SHL EBX,0x1e
00461ee9  0b de                    OR EBX,ESI
00461eeb  8b 70 0c                 MOV ESI,dword ptr [EAX + 0xc]
00461eee  33 f5                    XOR ESI,EBP
00461ef0  33 70 38                 XOR ESI,dword ptr [EAX + 0x38]
00461ef3  33 70 18                 XOR ESI,dword ptr [EAX + 0x18]
00461ef6  8b ee                    MOV EBP,ESI
00461ef8  03 f6                    ADD ESI,ESI
00461efa  c1 ed 1f                 SHR EBP,0x1f
00461efd  0b ee                    OR EBP,ESI
00461eff  8b f3                    MOV ESI,EBX
00461f01  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461f05  89 68 18                 MOV dword ptr [EAX + 0x18],EBP
00461f08  8b 6c 24 58              MOV EBP,dword ptr [ESP + 0x58]
00461f0c  0b f7                    OR ESI,EDI
00461f0e  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
00461f12  23 df                    AND EBX,EDI
00461f14  23 f5                    AND ESI,EBP
00461f16  0b f3                    OR ESI,EBX
00461f18  8b da                    MOV EBX,EDX
00461f1a  8b ea                    MOV EBP,EDX
00461f1c  c1 eb 1b                 SHR EBX,0x1b
00461f1f  c1 e5 05                 SHL EBP,0x5
00461f22  0b dd                    OR EBX,EBP
00461f24  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
00461f28  8b 68 1c                 MOV EBP,dword ptr [EAX + 0x1c]
00461f2b  03 de                    ADD EBX,ESI
00461f2d  8b 74 24 5c              MOV ESI,dword ptr [ESP + 0x5c]
00461f31  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
00461f38  8b df                    MOV EBX,EDI
00461f3a  c1 e3 1e                 SHL EBX,0x1e
00461f3d  c1 ef 02                 SHR EDI,0x2
00461f40  0b df                    OR EBX,EDI
00461f42  8b 78 3c                 MOV EDI,dword ptr [EAX + 0x3c]
00461f45  33 fd                    XOR EDI,EBP
00461f47  33 78 24                 XOR EDI,dword ptr [EAX + 0x24]
00461f4a  33 78 10                 XOR EDI,dword ptr [EAX + 0x10]
00461f4d  89 5c 24 14              MOV dword ptr [ESP + 0x14],EBX
00461f51  8b ef                    MOV EBP,EDI
00461f53  c1 ed 1f                 SHR EBP,0x1f
00461f56  03 ff                    ADD EDI,EDI
00461f58  0b ef                    OR EBP,EDI
00461f5a  8b fb                    MOV EDI,EBX
00461f5c  23 da                    AND EBX,EDX
00461f5e  0b fa                    OR EDI,EDX
00461f60  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461f64  89 68 1c                 MOV dword ptr [EAX + 0x1c],EBP
00461f67  23 7c 24 18              AND EDI,dword ptr [ESP + 0x18]
00461f6b  0b fb                    OR EDI,EBX
00461f6d  8b de                    MOV EBX,ESI
00461f6f  c1 eb 1b                 SHR EBX,0x1b
00461f72  8b ee                    MOV EBP,ESI
00461f74  c1 e5 05                 SHL EBP,0x5
00461f77  0b dd                    OR EBX,EBP
00461f79  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00461f7d  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
00461f80  03 df                    ADD EBX,EDI
00461f82  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
00461f86  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00461f8d  8b da                    MOV EBX,EDX
00461f8f  c1 ea 02                 SHR EDX,0x2
00461f92  c1 e3 1e                 SHL EBX,0x1e
00461f95  0b da                    OR EBX,EDX
00461f97  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
00461f9a  33 d5                    XOR EDX,EBP
00461f9c  33 10                    XOR EDX,dword ptr [EAX]
00461f9e  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
00461fa1  8b ea                    MOV EBP,EDX
00461fa3  03 d2                    ADD EDX,EDX
00461fa5  c1 ed 1f                 SHR EBP,0x1f
00461fa8  0b ea                    OR EBP,EDX
00461faa  8b d3                    MOV EDX,EBX
00461fac  0b d6                    OR EDX,ESI
00461fae  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00461fb2  23 de                    AND EBX,ESI
00461fb4  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00461fb8  89 68 20                 MOV dword ptr [EAX + 0x20],EBP
00461fbb  23 54 24 14              AND EDX,dword ptr [ESP + 0x14]
00461fbf  0b d3                    OR EDX,EBX
00461fc1  8b df                    MOV EBX,EDI
00461fc3  c1 eb 1b                 SHR EBX,0x1b
00461fc6  8b ef                    MOV EBP,EDI
00461fc8  c1 e5 05                 SHL EBP,0x5
00461fcb  0b dd                    OR EBX,EBP
00461fcd  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00461fd1  8b 68 24                 MOV EBP,dword ptr [EAX + 0x24]
00461fd4  03 da                    ADD EBX,EDX
00461fd6  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00461fda  8d 94 1a dc bc 1b 8f     LEA EDX,[EDX + EBX*0x1 + 0x8f1bbcdc]
00461fe1  8b de                    MOV EBX,ESI
00461fe3  c1 ee 02                 SHR ESI,0x2
00461fe6  c1 e3 1e                 SHL EBX,0x1e
00461fe9  0b de                    OR EBX,ESI
00461feb  8b 70 2c                 MOV ESI,dword ptr [EAX + 0x2c]
00461fee  89 5c 24 5c              MOV dword ptr [ESP + 0x5c],EBX
00461ff2  33 f5                    XOR ESI,EBP
00461ff4  33 70 04                 XOR ESI,dword ptr [EAX + 0x4]
00461ff7  33 70 18                 XOR ESI,dword ptr [EAX + 0x18]
00461ffa  8b ee                    MOV EBP,ESI
00461ffc  c1 ed 1f                 SHR EBP,0x1f
00461fff  03 f6                    ADD ESI,ESI
00462001  0b ee                    OR EBP,ESI
00462003  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
00462007  89 68 24                 MOV dword ptr [EAX + 0x24],EBP
0046200a  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
0046200e  8b f7                    MOV ESI,EDI
00462010  0b f3                    OR ESI,EBX
00462012  23 f5                    AND ESI,EBP
00462014  8b ef                    MOV EBP,EDI
00462016  23 eb                    AND EBP,EBX
00462018  0b f5                    OR ESI,EBP
0046201a  8b da                    MOV EBX,EDX
0046201c  c1 eb 1b                 SHR EBX,0x1b
0046201f  8b ea                    MOV EBP,EDX
00462021  c1 e5 05                 SHL EBP,0x5
00462024  0b dd                    OR EBX,EBP
00462026  03 74 24 1c              ADD ESI,dword ptr [ESP + 0x1c]
0046202a  8b 68 30                 MOV EBP,dword ptr [EAX + 0x30]
0046202d  03 de                    ADD EBX,ESI
0046202f  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
00462033  8d b4 1e dc bc 1b 8f     LEA ESI,[ESI + EBX*0x1 + 0x8f1bbcdc]
0046203a  8b df                    MOV EBX,EDI
0046203c  c1 ef 02                 SHR EDI,0x2
0046203f  c1 e3 1e                 SHL EBX,0x1e
00462042  0b df                    OR EBX,EDI
00462044  8b 78 1c                 MOV EDI,dword ptr [EAX + 0x1c]
00462047  33 fd                    XOR EDI,EBP
00462049  33 78 08                 XOR EDI,dword ptr [EAX + 0x8]
0046204c  33 78 28                 XOR EDI,dword ptr [EAX + 0x28]
0046204f  8b ef                    MOV EBP,EDI
00462051  c1 ed 1f                 SHR EBP,0x1f
00462054  03 ff                    ADD EDI,EDI
00462056  0b ef                    OR EBP,EDI
00462058  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
0046205c  89 68 28                 MOV dword ptr [EAX + 0x28],EBP
0046205f  8b 6c 24 5c              MOV EBP,dword ptr [ESP + 0x5c]
00462063  8b fb                    MOV EDI,EBX
00462065  0b fa                    OR EDI,EDX
00462067  23 fd                    AND EDI,EBP
00462069  89 5c 24 58              MOV dword ptr [ESP + 0x58],EBX
0046206d  23 da                    AND EBX,EDX
0046206f  0b fb                    OR EDI,EBX
00462071  8b de                    MOV EBX,ESI
00462073  c1 eb 1b                 SHR EBX,0x1b
00462076  8b ee                    MOV EBP,ESI
00462078  c1 e5 05                 SHL EBP,0x5
0046207b  0b dd                    OR EBX,EBP
0046207d  03 7c 24 1c              ADD EDI,dword ptr [ESP + 0x1c]
00462081  8b 68 0c                 MOV EBP,dword ptr [EAX + 0xc]
00462084  03 df                    ADD EBX,EDI
00462086  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0046208a  8d bc 1f dc bc 1b 8f     LEA EDI,[EDI + EBX*0x1 + 0x8f1bbcdc]
00462091  8b da                    MOV EBX,EDX
00462093  c1 ea 02                 SHR EDX,0x2
00462096  c1 e3 1e                 SHL EBX,0x1e
00462099  0b da                    OR EBX,EDX
0046209b  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
0046209e  33 d5                    XOR EDX,EBP
004620a0  33 50 20                 XOR EDX,dword ptr [EAX + 0x20]
004620a3  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
004620a6  8b ea                    MOV EBP,EDX
004620a8  03 d2                    ADD EDX,EDX
004620aa  c1 ed 1f                 SHR EBP,0x1f
004620ad  0b ea                    OR EBP,EDX
004620af  89 5c 24 18              MOV dword ptr [ESP + 0x18],EBX
004620b3  89 6c 24 1c              MOV dword ptr [ESP + 0x1c],EBP
004620b7  89 68 2c                 MOV dword ptr [EAX + 0x2c],EBP
004620ba  8b d3                    MOV EDX,EBX
004620bc  0b d6                    OR EDX,ESI
004620be  23 54 24 58              AND EDX,dword ptr [ESP + 0x58]
004620c2  23 de                    AND EBX,ESI
004620c4  0b d3                    OR EDX,EBX
004620c6  8b df                    MOV EBX,EDI
004620c8  8b ef                    MOV EBP,EDI
004620ca  c1 e5 05                 SHL EBP,0x5
004620cd  c1 eb 1b                 SHR EBX,0x1b
004620d0  0b dd                    OR EBX,EBP
004620d2  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004620d6  03 da                    ADD EBX,EDX
004620d8  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004620dc  8d 9c 1a dc bc 1b 8f     LEA EBX,[EDX + EBX*0x1 + 0x8f1bbcdc]
004620e3  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
004620e6  8b ee                    MOV EBP,ESI
004620e8  c1 ee 02                 SHR ESI,0x2
004620eb  c1 e5 1e                 SHL EBP,0x1e
004620ee  0b ee                    OR EBP,ESI
004620f0  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
004620f3  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
004620f6  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
004620f9  8b f2                    MOV ESI,EDX
004620fb  03 d2                    ADD EDX,EDX
004620fd  c1 ee 1f                 SHR ESI,0x1f
00462100  0b f2                    OR ESI,EDX
00462102  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
00462106  89 70 30                 MOV dword ptr [EAX + 0x30],ESI
00462109  8b d3                    MOV EDX,EBX
0046210b  c1 ea 1b                 SHR EDX,0x1b
0046210e  8b f3                    MOV ESI,EBX
00462110  c1 e6 05                 SHL ESI,0x5
00462113  0b d6                    OR EDX,ESI
00462115  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00462119  33 f5                    XOR ESI,EBP
0046211b  33 f7                    XOR ESI,EDI
0046211d  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
00462121  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462125  8b ef                    MOV EBP,EDI
00462127  03 f2                    ADD ESI,EDX
00462129  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0046212d  c1 ef 02                 SHR EDI,0x2
00462130  8d b4 32 d6 c1 62 ca     LEA ESI,[EDX + ESI*0x1 + 0xca62c1d6]
00462137  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
0046213a  c1 e5 1e                 SHL EBP,0x1e
0046213d  0b ef                    OR EBP,EDI
0046213f  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
00462142  33 50 14                 XOR EDX,dword ptr [EAX + 0x14]
00462145  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
00462148  8b fa                    MOV EDI,EDX
0046214a  c1 ef 1f                 SHR EDI,0x1f
0046214d  03 d2                    ADD EDX,EDX
0046214f  0b fa                    OR EDI,EDX
00462151  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00462155  89 78 34                 MOV dword ptr [EAX + 0x34],EDI
00462158  8b d6                    MOV EDX,ESI
0046215a  c1 ea 1b                 SHR EDX,0x1b
0046215d  8b fe                    MOV EDI,ESI
0046215f  c1 e7 05                 SHL EDI,0x5
00462162  0b d7                    OR EDX,EDI
00462164  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00462168  33 fd                    XOR EDI,EBP
0046216a  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0046216e  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462172  33 fb                    XOR EDI,EBX
00462174  03 fa                    ADD EDI,EDX
00462176  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046217a  8d bc 3a d6 c1 62 ca     LEA EDI,[EDX + EDI*0x1 + 0xca62c1d6]
00462181  8b d3                    MOV EDX,EBX
00462183  c1 e2 1e                 SHL EDX,0x1e
00462186  c1 eb 02                 SHR EBX,0x2
00462189  0b d3                    OR EDX,EBX
0046218b  8b 18                    MOV EBX,dword ptr [EAX]
0046218d  8b 68 38                 MOV EBP,dword ptr [EAX + 0x38]
00462190  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00462194  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
00462197  33 d3                    XOR EDX,EBX
00462199  33 d5                    XOR EDX,EBP
0046219b  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
0046219e  8b da                    MOV EBX,EDX
004621a0  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004621a4  03 d2                    ADD EDX,EDX
004621a6  c1 eb 1f                 SHR EBX,0x1f
004621a9  0b da                    OR EBX,EDX
004621ab  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
004621af  8b d7                    MOV EDX,EDI
004621b1  c1 ea 1b                 SHR EDX,0x1b
004621b4  89 58 38                 MOV dword ptr [EAX + 0x38],EBX
004621b7  8b df                    MOV EBX,EDI
004621b9  c1 e3 05                 SHL EBX,0x5
004621bc  0b d3                    OR EDX,EBX
004621be  8b de                    MOV EBX,ESI
004621c0  33 dd                    XOR EBX,EBP
004621c2  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
004621c6  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004621ca  03 da                    ADD EBX,EDX
004621cc  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004621d0  8d 9c 1a d6 c1 62 ca     LEA EBX,[EDX + EBX*0x1 + 0xca62c1d6]
004621d7  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
004621da  8b ee                    MOV EBP,ESI
004621dc  c1 ee 02                 SHR ESI,0x2
004621df  c1 e5 1e                 SHL EBP,0x1e
004621e2  0b ee                    OR EBP,ESI
004621e4  33 50 1c                 XOR EDX,dword ptr [EAX + 0x1c]
004621e7  33 50 30                 XOR EDX,dword ptr [EAX + 0x30]
004621ea  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
004621ed  8b f2                    MOV ESI,EDX
004621ef  03 d2                    ADD EDX,EDX
004621f1  c1 ee 1f                 SHR ESI,0x1f
004621f4  0b f2                    OR ESI,EDX
004621f6  89 74 24 30              MOV dword ptr [ESP + 0x30],ESI
004621fa  89 70 3c                 MOV dword ptr [EAX + 0x3c],ESI
004621fd  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
00462201  33 ef                    XOR EBP,EDI
00462203  8b d3                    MOV EDX,EBX
00462205  c1 ea 1b                 SHR EDX,0x1b
00462208  8b f3                    MOV ESI,EBX
0046220a  c1 e6 05                 SHL ESI,0x5
0046220d  0b d6                    OR EDX,ESI
0046220f  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
00462213  03 54 24 30              ADD EDX,dword ptr [ESP + 0x30]
00462217  03 ea                    ADD EBP,EDX
00462219  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046221d  8d b4 2a d6 c1 62 ca     LEA ESI,[EDX + EBP*0x1 + 0xca62c1d6]
00462224  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
00462227  8b ef                    MOV EBP,EDI
00462229  c1 ef 02                 SHR EDI,0x2
0046222c  c1 e5 1e                 SHL EBP,0x1e
0046222f  0b ef                    OR EBP,EDI
00462231  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
00462234  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
00462237  33 10                    XOR EDX,dword ptr [EAX]
00462239  8b fa                    MOV EDI,EDX
0046223b  c1 ef 1f                 SHR EDI,0x1f
0046223e  03 d2                    ADD EDX,EDX
00462240  0b fa                    OR EDI,EDX
00462242  8b d6                    MOV EDX,ESI
00462244  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00462248  89 38                    MOV dword ptr [EAX],EDI
0046224a  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
0046224e  c1 ea 1b                 SHR EDX,0x1b
00462251  8b fe                    MOV EDI,ESI
00462253  c1 e7 05                 SHL EDI,0x5
00462256  0b d7                    OR EDX,EDI
00462258  8b 7c 24 58              MOV EDI,dword ptr [ESP + 0x58]
0046225c  33 fd                    XOR EDI,EBP
0046225e  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462262  33 fb                    XOR EDI,EBX
00462264  03 fa                    ADD EDI,EDX
00462266  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0046226a  8d bc 3a d6 c1 62 ca     LEA EDI,[EDX + EDI*0x1 + 0xca62c1d6]
00462271  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00462274  8b eb                    MOV EBP,EBX
00462276  c1 eb 02                 SHR EBX,0x2
00462279  c1 e5 1e                 SHL EBP,0x1e
0046227c  0b eb                    OR EBP,EBX
0046227e  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
00462281  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
00462284  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
00462287  8b da                    MOV EBX,EDX
00462289  03 d2                    ADD EDX,EDX
0046228b  c1 eb 1f                 SHR EBX,0x1f
0046228e  0b da                    OR EBX,EDX
00462290  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00462294  89 58 04                 MOV dword ptr [EAX + 0x4],EBX
00462297  8b d7                    MOV EDX,EDI
00462299  c1 ea 1b                 SHR EDX,0x1b
0046229c  8b df                    MOV EBX,EDI
0046229e  c1 e3 05                 SHL EBX,0x5
004622a1  0b d3                    OR EDX,EBX
004622a3  8b 5c 24 18              MOV EBX,dword ptr [ESP + 0x18]
004622a7  33 dd                    XOR EBX,EBP
004622a9  33 de                    XOR EBX,ESI
004622ab  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
004622af  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004622b3  03 da                    ADD EBX,EDX
004622b5  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
004622b9  8b ee                    MOV EBP,ESI
004622bb  c1 ee 02                 SHR ESI,0x2
004622be  8d 9c 1a d6 c1 62 ca     LEA EBX,[EDX + EBX*0x1 + 0xca62c1d6]
004622c5  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
004622c8  c1 e5 1e                 SHL EBP,0x1e
004622cb  0b ee                    OR EBP,ESI
004622cd  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
004622d0  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
004622d3  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
004622d6  8b f2                    MOV ESI,EDX
004622d8  03 d2                    ADD EDX,EDX
004622da  c1 ee 1f                 SHR ESI,0x1f
004622dd  0b f2                    OR ESI,EDX
004622df  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004622e3  89 70 08                 MOV dword ptr [EAX + 0x8],ESI
004622e6  8b d3                    MOV EDX,EBX
004622e8  c1 ea 1b                 SHR EDX,0x1b
004622eb  8b f3                    MOV ESI,EBX
004622ed  c1 e6 05                 SHL ESI,0x5
004622f0  0b d6                    OR EDX,ESI
004622f2  8b 74 24 14              MOV ESI,dword ptr [ESP + 0x14]
004622f6  33 f5                    XOR ESI,EBP
004622f8  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
004622fc  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462300  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
00462303  33 f7                    XOR ESI,EDI
00462305  03 f2                    ADD ESI,EDX
00462307  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046230b  8d b4 32 d6 c1 62 ca     LEA ESI,[EDX + ESI*0x1 + 0xca62c1d6]
00462312  8b d7                    MOV EDX,EDI
00462314  c1 e2 1e                 SHL EDX,0x1e
00462317  c1 ef 02                 SHR EDI,0x2
0046231a  0b d7                    OR EDX,EDI
0046231c  8b 78 0c                 MOV EDI,dword ptr [EAX + 0xc]
0046231f  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00462323  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
00462326  33 d7                    XOR EDX,EDI
00462328  33 d5                    XOR EDX,EBP
0046232a  33 10                    XOR EDX,dword ptr [EAX]
0046232c  8b fa                    MOV EDI,EDX
0046232e  03 d2                    ADD EDX,EDX
00462330  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00462334  c1 ef 1f                 SHR EDI,0x1f
00462337  0b fa                    OR EDI,EDX
00462339  8b d6                    MOV EDX,ESI
0046233b  c1 ea 1b                 SHR EDX,0x1b
0046233e  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00462342  89 78 0c                 MOV dword ptr [EAX + 0xc],EDI
00462345  8b fe                    MOV EDI,ESI
00462347  c1 e7 05                 SHL EDI,0x5
0046234a  0b d7                    OR EDX,EDI
0046234c  8b fb                    MOV EDI,EBX
0046234e  33 fd                    XOR EDI,EBP
00462350  33 7c 24 5c              XOR EDI,dword ptr [ESP + 0x5c]
00462354  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462358  03 fa                    ADD EDI,EDX
0046235a  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
0046235e  8d bc 3a d6 c1 62 ca     LEA EDI,[EDX + EDI*0x1 + 0xca62c1d6]
00462365  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
00462368  8b eb                    MOV EBP,EBX
0046236a  c1 eb 02                 SHR EBX,0x2
0046236d  c1 e5 1e                 SHL EBP,0x1e
00462370  0b eb                    OR EBP,EBX
00462372  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
00462375  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
00462378  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
0046237b  8b da                    MOV EBX,EDX
0046237d  03 d2                    ADD EDX,EDX
0046237f  c1 eb 1f                 SHR EBX,0x1f
00462382  0b da                    OR EBX,EDX
00462384  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00462388  89 58 10                 MOV dword ptr [EAX + 0x10],EBX
0046238b  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
0046238f  33 ee                    XOR EBP,ESI
00462391  8b d7                    MOV EDX,EDI
00462393  c1 ea 1b                 SHR EDX,0x1b
00462396  8b df                    MOV EBX,EDI
00462398  c1 e3 05                 SHL EBX,0x5
0046239b  0b d3                    OR EDX,EBX
0046239d  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
004623a1  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004623a5  03 ea                    ADD EBP,EDX
004623a7  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004623ab  8d 9c 2a d6 c1 62 ca     LEA EBX,[EDX + EBP*0x1 + 0xca62c1d6]
004623b2  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
004623b5  8b ee                    MOV EBP,ESI
004623b7  c1 ee 02                 SHR ESI,0x2
004623ba  c1 e5 1e                 SHL EBP,0x1e
004623bd  0b ee                    OR EBP,ESI
004623bf  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
004623c2  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
004623c5  33 50 14                 XOR EDX,dword ptr [EAX + 0x14]
004623c8  8b f2                    MOV ESI,EDX
004623ca  c1 ee 1f                 SHR ESI,0x1f
004623cd  03 d2                    ADD EDX,EDX
004623cf  0b f2                    OR ESI,EDX
004623d1  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004623d5  89 70 14                 MOV dword ptr [EAX + 0x14],ESI
004623d8  8b d3                    MOV EDX,EBX
004623da  8b f3                    MOV ESI,EBX
004623dc  c1 e6 05                 SHL ESI,0x5
004623df  c1 ea 1b                 SHR EDX,0x1b
004623e2  0b d6                    OR EDX,ESI
004623e4  8b 74 24 58              MOV ESI,dword ptr [ESP + 0x58]
004623e8  33 f5                    XOR ESI,EBP
004623ea  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004623ee  33 f7                    XOR ESI,EDI
004623f0  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004623f4  03 f2                    ADD ESI,EDX
004623f6  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
004623fa  8d b4 32 d6 c1 62 ca     LEA ESI,[EDX + ESI*0x1 + 0xca62c1d6]
00462401  8b 50 0c                 MOV EDX,dword ptr [EAX + 0xc]
00462404  8b ef                    MOV EBP,EDI
00462406  c1 ef 02                 SHR EDI,0x2
00462409  c1 e5 1e                 SHL EBP,0x1e
0046240c  0b ef                    OR EBP,EDI
0046240e  33 50 20                 XOR EDX,dword ptr [EAX + 0x20]
00462411  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
00462414  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
00462417  8b fa                    MOV EDI,EDX
00462419  03 d2                    ADD EDX,EDX
0046241b  c1 ef 1f                 SHR EDI,0x1f
0046241e  0b fa                    OR EDI,EDX
00462420  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00462424  89 78 18                 MOV dword ptr [EAX + 0x18],EDI
00462427  8b d6                    MOV EDX,ESI
00462429  c1 ea 1b                 SHR EDX,0x1b
0046242c  8b fe                    MOV EDI,ESI
0046242e  c1 e7 05                 SHL EDI,0x5
00462431  0b d7                    OR EDX,EDI
00462433  8b 7c 24 18              MOV EDI,dword ptr [ESP + 0x18]
00462437  33 fd                    XOR EDI,EBP
00462439  33 fb                    XOR EDI,EBX
0046243b  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
0046243f  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462443  03 fa                    ADD EDI,EDX
00462445  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
00462449  8b eb                    MOV EBP,EBX
0046244b  8d bc 3a d6 c1 62 ca     LEA EDI,[EDX + EDI*0x1 + 0xca62c1d6]
00462452  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
00462455  c1 eb 02                 SHR EBX,0x2
00462458  c1 e5 1e                 SHL EBP,0x1e
0046245b  0b eb                    OR EBP,EBX
0046245d  33 50 1c                 XOR EDX,dword ptr [EAX + 0x1c]
00462460  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
00462463  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
00462466  8b da                    MOV EBX,EDX
00462468  03 d2                    ADD EDX,EDX
0046246a  c1 eb 1f                 SHR EBX,0x1f
0046246d  0b da                    OR EBX,EDX
0046246f  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00462473  89 58 1c                 MOV dword ptr [EAX + 0x1c],EBX
00462476  8b d7                    MOV EDX,EDI
00462478  c1 ea 1b                 SHR EDX,0x1b
0046247b  8b df                    MOV EBX,EDI
0046247d  c1 e3 05                 SHL EBX,0x5
00462480  0b d3                    OR EDX,EBX
00462482  8b 5c 24 14              MOV EBX,dword ptr [ESP + 0x14]
00462486  33 dd                    XOR EBX,EBP
00462488  33 de                    XOR EBX,ESI
0046248a  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
0046248e  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462492  8b 28                    MOV EBP,dword ptr [EAX]
00462494  03 da                    ADD EBX,EDX
00462496  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046249a  8d 9c 1a d6 c1 62 ca     LEA EBX,[EDX + EBX*0x1 + 0xca62c1d6]
004624a1  8b d6                    MOV EDX,ESI
004624a3  c1 e2 1e                 SHL EDX,0x1e
004624a6  c1 ee 02                 SHR ESI,0x2
004624a9  0b d6                    OR EDX,ESI
004624ab  8b 70 14                 MOV ESI,dword ptr [EAX + 0x14]
004624ae  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
004624b2  8b 50 20                 MOV EDX,dword ptr [EAX + 0x20]
004624b5  33 d6                    XOR EDX,ESI
004624b7  8b 70 28                 MOV ESI,dword ptr [EAX + 0x28]
004624ba  33 d5                    XOR EDX,EBP
004624bc  33 d6                    XOR EDX,ESI
004624be  8b f2                    MOV ESI,EDX
004624c0  c1 ee 1f                 SHR ESI,0x1f
004624c3  03 d2                    ADD EDX,EDX
004624c5  0b f2                    OR ESI,EDX
004624c7  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
004624cb  8b d3                    MOV EDX,EBX
004624cd  c1 ea 1b                 SHR EDX,0x1b
004624d0  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004624d4  89 70 20                 MOV dword ptr [EAX + 0x20],ESI
004624d7  8b f3                    MOV ESI,EBX
004624d9  c1 e6 05                 SHL ESI,0x5
004624dc  0b d6                    OR EDX,ESI
004624de  8b f7                    MOV ESI,EDI
004624e0  33 f5                    XOR ESI,EBP
004624e2  33 74 24 5c              XOR ESI,dword ptr [ESP + 0x5c]
004624e6  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004624ea  03 f2                    ADD ESI,EDX
004624ec  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
004624f0  8d b4 32 d6 c1 62 ca     LEA ESI,[EDX + ESI*0x1 + 0xca62c1d6]
004624f7  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
004624fa  8b ef                    MOV EBP,EDI
004624fc  c1 ef 02                 SHR EDI,0x2
004624ff  c1 e5 1e                 SHL EBP,0x1e
00462502  0b ef                    OR EBP,EDI
00462504  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
00462507  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
0046250a  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
0046250d  8b fa                    MOV EDI,EDX
0046250f  03 d2                    ADD EDX,EDX
00462511  c1 ef 1f                 SHR EDI,0x1f
00462514  0b fa                    OR EDI,EDX
00462516  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
0046251a  89 78 24                 MOV dword ptr [EAX + 0x24],EDI
0046251d  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
00462521  33 eb                    XOR EBP,EBX
00462523  8b d6                    MOV EDX,ESI
00462525  c1 ea 1b                 SHR EDX,0x1b
00462528  8b fe                    MOV EDI,ESI
0046252a  c1 e7 05                 SHL EDI,0x5
0046252d  0b d7                    OR EDX,EDI
0046252f  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
00462533  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462537  03 ea                    ADD EBP,EDX
00462539  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046253d  8d bc 2a d6 c1 62 ca     LEA EDI,[EDX + EBP*0x1 + 0xca62c1d6]
00462544  8b 50 1c                 MOV EDX,dword ptr [EAX + 0x1c]
00462547  8b eb                    MOV EBP,EBX
00462549  c1 eb 02                 SHR EBX,0x2
0046254c  c1 e5 1e                 SHL EBP,0x1e
0046254f  0b eb                    OR EBP,EBX
00462551  33 50 30                 XOR EDX,dword ptr [EAX + 0x30]
00462554  33 50 08                 XOR EDX,dword ptr [EAX + 0x8]
00462557  33 50 28                 XOR EDX,dword ptr [EAX + 0x28]
0046255a  8b da                    MOV EBX,EDX
0046255c  c1 eb 1f                 SHR EBX,0x1f
0046255f  03 d2                    ADD EDX,EDX
00462561  0b da                    OR EBX,EDX
00462563  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00462567  89 58 28                 MOV dword ptr [EAX + 0x28],EBX
0046256a  8b d7                    MOV EDX,EDI
0046256c  c1 ea 1b                 SHR EDX,0x1b
0046256f  8b df                    MOV EBX,EDI
00462571  c1 e3 05                 SHL EBX,0x5
00462574  0b d3                    OR EDX,EBX
00462576  8b 5c 24 58              MOV EBX,dword ptr [ESP + 0x58]
0046257a  33 dd                    XOR EBX,EBP
0046257c  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
00462580  8b 6c 24 1c              MOV EBP,dword ptr [ESP + 0x1c]
00462584  33 de                    XOR EBX,ESI
00462586  03 d5                    ADD EDX,EBP
00462588  03 da                    ADD EBX,EDX
0046258a  8b 54 24 5c              MOV EDX,dword ptr [ESP + 0x5c]
0046258e  8d 9c 1a d6 c1 62 ca     LEA EBX,[EDX + EBX*0x1 + 0xca62c1d6]
00462595  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
00462598  8b ee                    MOV EBP,ESI
0046259a  c1 ee 02                 SHR ESI,0x2
0046259d  c1 e5 1e                 SHL EBP,0x1e
004625a0  0b ee                    OR EBP,ESI
004625a2  33 50 0c                 XOR EDX,dword ptr [EAX + 0xc]
004625a5  33 50 20                 XOR EDX,dword ptr [EAX + 0x20]
004625a8  33 50 34                 XOR EDX,dword ptr [EAX + 0x34]
004625ab  8b f2                    MOV ESI,EDX
004625ad  03 d2                    ADD EDX,EDX
004625af  c1 ee 1f                 SHR ESI,0x1f
004625b2  0b f2                    OR ESI,EDX
004625b4  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004625b8  89 70 2c                 MOV dword ptr [EAX + 0x2c],ESI
004625bb  8b d3                    MOV EDX,EBX
004625bd  c1 ea 1b                 SHR EDX,0x1b
004625c0  8b f3                    MOV ESI,EBX
004625c2  c1 e6 05                 SHL ESI,0x5
004625c5  0b d6                    OR EDX,ESI
004625c7  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
004625cb  33 f5                    XOR ESI,EBP
004625cd  33 f7                    XOR ESI,EDI
004625cf  89 6c 24 14              MOV dword ptr [ESP + 0x14],EBP
004625d3  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004625d7  03 f2                    ADD ESI,EDX
004625d9  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
004625dd  8d b4 32 d6 c1 62 ca     LEA ESI,[EDX + ESI*0x1 + 0xca62c1d6]
004625e4  8b 50 30                 MOV EDX,dword ptr [EAX + 0x30]
004625e7  8b ef                    MOV EBP,EDI
004625e9  c1 ef 02                 SHR EDI,0x2
004625ec  c1 e5 1e                 SHL EBP,0x1e
004625ef  0b ef                    OR EBP,EDI
004625f1  33 50 24                 XOR EDX,dword ptr [EAX + 0x24]
004625f4  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
004625f7  33 50 10                 XOR EDX,dword ptr [EAX + 0x10]
004625fa  8b fa                    MOV EDI,EDX
004625fc  03 d2                    ADD EDX,EDX
004625fe  c1 ef 1f                 SHR EDI,0x1f
00462601  0b fa                    OR EDI,EDX
00462603  89 7c 24 1c              MOV dword ptr [ESP + 0x1c],EDI
00462607  89 78 30                 MOV dword ptr [EAX + 0x30],EDI
0046260a  8b d6                    MOV EDX,ESI
0046260c  c1 ea 1b                 SHR EDX,0x1b
0046260f  8b fe                    MOV EDI,ESI
00462611  c1 e7 05                 SHL EDI,0x5
00462614  0b d7                    OR EDX,EDI
00462616  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
0046261a  33 fd                    XOR EDI,EBP
0046261c  33 fb                    XOR EDI,EBX
0046261e  89 6c 24 10              MOV dword ptr [ESP + 0x10],EBP
00462622  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
00462626  8b 68 14                 MOV EBP,dword ptr [EAX + 0x14]
00462629  03 fa                    ADD EDI,EDX
0046262b  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
0046262f  8d bc 3a d6 c1 62 ca     LEA EDI,[EDX + EDI*0x1 + 0xca62c1d6]
00462636  8b d3                    MOV EDX,EBX
00462638  c1 e2 1e                 SHL EDX,0x1e
0046263b  c1 eb 02                 SHR EBX,0x2
0046263e  0b d3                    OR EDX,EBX
00462640  8b 58 34                 MOV EBX,dword ptr [EAX + 0x34]
00462643  89 54 24 5c              MOV dword ptr [ESP + 0x5c],EDX
00462647  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
0046264a  33 d3                    XOR EDX,EBX
0046264c  8b 58 28                 MOV EBX,dword ptr [EAX + 0x28]
0046264f  33 d5                    XOR EDX,EBP
00462651  33 d3                    XOR EDX,EBX
00462653  8b da                    MOV EBX,EDX
00462655  03 d2                    ADD EDX,EDX
00462657  c1 eb 1f                 SHR EBX,0x1f
0046265a  0b da                    OR EBX,EDX
0046265c  89 5c 24 1c              MOV dword ptr [ESP + 0x1c],EBX
00462660  89 58 34                 MOV dword ptr [EAX + 0x34],EBX
00462663  8b d7                    MOV EDX,EDI
00462665  8b 6c 24 10              MOV EBP,dword ptr [ESP + 0x10]
00462669  c1 ea 1b                 SHR EDX,0x1b
0046266c  8b df                    MOV EBX,EDI
0046266e  c1 e3 05                 SHL EBX,0x5
00462671  0b d3                    OR EDX,EBX
00462673  8b de                    MOV EBX,ESI
00462675  33 dd                    XOR EBX,EBP
00462677  33 5c 24 5c              XOR EBX,dword ptr [ESP + 0x5c]
0046267b  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
0046267f  03 da                    ADD EBX,EDX
00462681  8b 54 24 14              MOV EDX,dword ptr [ESP + 0x14]
00462685  8d 9c 1a d6 c1 62 ca     LEA EBX,[EDX + EBX*0x1 + 0xca62c1d6]
0046268c  8b 50 2c                 MOV EDX,dword ptr [EAX + 0x2c]
0046268f  8b ee                    MOV EBP,ESI
00462691  c1 ee 02                 SHR ESI,0x2
00462694  c1 e5 1e                 SHL EBP,0x1e
00462697  0b ee                    OR EBP,ESI
00462699  33 10                    XOR EDX,dword ptr [EAX]
0046269b  33 50 38                 XOR EDX,dword ptr [EAX + 0x38]
0046269e  33 50 18                 XOR EDX,dword ptr [EAX + 0x18]
004626a1  8b f2                    MOV ESI,EDX
004626a3  03 d2                    ADD EDX,EDX
004626a5  c1 ee 1f                 SHR ESI,0x1f
004626a8  0b f2                    OR ESI,EDX
004626aa  89 70 38                 MOV dword ptr [EAX + 0x38],ESI
004626ad  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004626b1  89 6c 24 58              MOV dword ptr [ESP + 0x58],EBP
004626b5  33 ef                    XOR EBP,EDI
004626b7  8b d3                    MOV EDX,EBX
004626b9  c1 ea 1b                 SHR EDX,0x1b
004626bc  8b f3                    MOV ESI,EBX
004626be  c1 e6 05                 SHL ESI,0x5
004626c1  0b d6                    OR EDX,ESI
004626c3  33 6c 24 5c              XOR EBP,dword ptr [ESP + 0x5c]
004626c7  03 54 24 1c              ADD EDX,dword ptr [ESP + 0x1c]
004626cb  03 ea                    ADD EBP,EDX
004626cd  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
004626d1  8d ac 2a d6 c1 62 ca     LEA EBP,[EDX + EBP*0x1 + 0xca62c1d6]
004626d8  8b 50 3c                 MOV EDX,dword ptr [EAX + 0x3c]
004626db  8b f7                    MOV ESI,EDI
004626dd  c1 ef 02                 SHR EDI,0x2
004626e0  c1 e6 1e                 SHL ESI,0x1e
004626e3  0b f7                    OR ESI,EDI
004626e5  33 50 1c                 XOR EDX,dword ptr [EAX + 0x1c]
004626e8  33 50 30                 XOR EDX,dword ptr [EAX + 0x30]
004626eb  33 50 04                 XOR EDX,dword ptr [EAX + 0x4]
004626ee  8b fa                    MOV EDI,EDX
004626f0  03 d2                    ADD EDX,EDX
004626f2  c1 ef 1f                 SHR EDI,0x1f
004626f5  0b fa                    OR EDI,EDX
004626f7  89 78 3c                 MOV dword ptr [EAX + 0x3c],EDI
004626fa  8b c5                    MOV EAX,EBP
004626fc  c1 e8 1b                 SHR EAX,0x1b
004626ff  8b d5                    MOV EDX,EBP
00462701  c1 e2 05                 SHL EDX,0x5
00462704  0b c2                    OR EAX,EDX
00462706  8b 54 24 58              MOV EDX,dword ptr [ESP + 0x58]
0046270a  33 d6                    XOR EDX,ESI
0046270c  03 c7                    ADD EAX,EDI
0046270e  33 d3                    XOR EDX,EBX
00462710  03 d0                    ADD EDX,EAX
00462712  8b 44 24 5c              MOV EAX,dword ptr [ESP + 0x5c]
00462716  8d 84 10 d6 c1 62 ca     LEA EAX,[EAX + EDX*0x1 + 0xca62c1d6]
0046271d  8b 11                    MOV EDX,dword ptr [ECX]
0046271f  03 d0                    ADD EDX,EAX
00462721  8b 41 04                 MOV EAX,dword ptr [ECX + 0x4]
00462724  89 11                    MOV dword ptr [ECX],EDX
00462726  03 c5                    ADD EAX,EBP
00462728  8b d3                    MOV EDX,EBX
0046272a  89 41 04                 MOV dword ptr [ECX + 0x4],EAX
0046272d  c1 e2 1e                 SHL EDX,0x1e
00462730  8b 79 0c                 MOV EDI,dword ptr [ECX + 0xc]
00462733  8b 44 24 58              MOV EAX,dword ptr [ESP + 0x58]
00462737  c1 eb 02                 SHR EBX,0x2
0046273a  0b d3                    OR EDX,EBX
0046273c  8b 59 08                 MOV EBX,dword ptr [ECX + 0x8]
0046273f  03 fe                    ADD EDI,ESI
00462741  03 da                    ADD EBX,EDX
00462743  8b 51 10                 MOV EDX,dword ptr [ECX + 0x10]
00462746  89 79 0c                 MOV dword ptr [ECX + 0xc],EDI
00462749  5f                       POP EDI
0046274a  5e                       POP ESI
0046274b  03 d0                    ADD EDX,EAX
0046274d  5d                       POP EBP
0046274e  89 59 08                 MOV dword ptr [ECX + 0x8],EBX
00462751  89 51 10                 MOV dword ptr [ECX + 0x10],EDX
00462754  5b                       POP EBX
00462755  83 c4 44                 ADD ESP,0x44
00462758  c2 08 00                 RET 0x8
