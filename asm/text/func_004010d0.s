; FUN_004010d0 @ 0x004010d0, 190 bytes
004010d0  53                       PUSH EBX
004010d1  55                       PUSH EBP
004010d2  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
004010d6  8b 45 00                 MOV EAX,dword ptr [EBP]
004010d9  8b 48 0c                 MOV ECX,dword ptr [EAX + 0xc]
004010dc  8b 58 10                 MOV EBX,dword ptr [EAX + 0x10]
004010df  8d 14 01                 LEA EDX,[ECX + EAX*0x1]
004010e2  2b d9                    SUB EBX,ECX
004010e4  56                       PUSH ESI
004010e5  33 c0                    XOR EAX,EAX
004010e7  85 db                    TEST EBX,EBX
004010e9  57                       PUSH EDI
004010ea  c7 45 28 00 40 00 00     MOV dword ptr [EBP + 0x28],0x4000
004010f1  c7 45 64 87 00 00 00     MOV dword ptr [EBP + 0x64],0x87
004010f8  7e 66                    JLE 0x00401160
004010fa  8d 9b 00 00 00 00        LEA EBX,[EBX]
00401100  8b 0c 10                 MOV ECX,dword ptr [EAX + EDX*0x1]
00401103  81 f9 00 01 00 00        CMP ECX,0x100
00401109  7d 6e                    JGE 0x00401179
0040110b  83 c0 04                 ADD EAX,0x4
0040110e  49                       DEC ECX
0040110f  81 f9 88 00 00 00        CMP ECX,0x88
00401115  77 62                    JA 0x00401179
00401117  0f b6 89 a8 11 40 00     MOVZX ECX,byte ptr [ECX + 0x4011a8]
0040111e  ff 24 8d 90 11 40 00     JMP dword ptr [ECX*0x4 + 0x401190]
00401125  01 14 10                 ADD dword ptr [EAX + EDX*0x1],EDX
00401128  83 c0 04                 ADD EAX,0x4
0040112b  eb 2f                    JMP 0x0040115c
0040112d  8b 0c 10                 MOV ECX,dword ptr [EAX + EDX*0x1]
00401130  8d 44 08 04              LEA EAX,[EAX + ECX*0x1 + 0x4]
00401134  eb 26                    JMP 0x0040115c
00401136  83 c0 08                 ADD EAX,0x8
00401139  eb 21                    JMP 0x0040115c
0040113b  8b 3c 10                 MOV EDI,dword ptr [EAX + EDX*0x1]
0040113e  83 c0 04                 ADD EAX,0x4
00401141  85 ff                    TEST EDI,EDI
00401143  7c 13                    JL 0x00401158
00401145  8d 0c 10                 LEA ECX,[EAX + EDX*0x1]
00401148  8d 77 01                 LEA ESI,[EDI + 0x1]
0040114b  eb 03                    JMP 0x00401150
0040114d  8d 49 00                 ; alignment pad
00401150  01 11                    ADD dword ptr [ECX],EDX
00401152  83 c1 08                 ADD ECX,0x8
00401155  4e                       DEC ESI
00401156  75 f8                    JNZ 0x00401150
00401158  8d 44 f8 04              LEA EAX,[EAX + EDI*0x8 + 0x4]
0040115c  3b c3                    CMP EAX,EBX
0040115e  7c a0                    JL 0x00401100
00401160  8b 55 28                 MOV EDX,dword ptr [EBP + 0x28]
00401163  81 e2 ff bf ff ff        AND EDX,0xffffbfff
00401169  5f                       POP EDI
0040116a  81 ca 00 80 00 00        OR EDX,0x8000
00401170  5e                       POP ESI
00401171  89 55 28                 MOV dword ptr [EBP + 0x28],EDX
00401174  5d                       POP EBP
00401175  33 c0                    XOR EAX,EAX
00401177  5b                       POP EBX
00401178  c3                       RET
00401179  8b 45 28                 MOV EAX,dword ptr [EBP + 0x28]
0040117c  5f                       POP EDI
0040117d  25 ff bf ff ff           AND EAX,0xffffbfff
00401182  5e                       POP ESI
00401183  89 45 28                 MOV dword ptr [EBP + 0x28],EAX
00401186  5d                       POP EBP
00401187  b8 06 00 00 00           MOV EAX,0x6
0040118c  5b                       POP EBX
0040118d  c3                       RET
; COMDAT tail: 166 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
0040118e  8b ff 28 11 40 00 5c 11 40 00 25 11 40 00 2d 11 
0040119e  40 00 36 11 40 00 3b 11 40 00 00 00 00 00 00 00 
004011ae  00 00 01 00 00 00 00 00 00 00 00 00 00 00 00 00 
004011be  01 00 01 00 01 00 00 00 00 00 01 01 01 01 01 00 
004011ce  00 00 00 01 01 00 00 01 01 01 02 01 02 00 02 02 
004011de  02 02 02 02 02 02 02 02 02 02 01 01 01 00 00 00 
004011ee  00 01 01 01 01 01 01 01 01 01 01 01 01 01 01 01 
004011fe  00 00 01 01 00 00 01 01 01 01 01 01 01 01 01 01 
0040120e  01 01 00 00 01 01 00 00 01 01 01 00 00 01 00 00 
0040121e  00 00 00 01 00 03 04 03 04 01 02 05 01 01 00 01 
0040122e  00 00 01 cc cc cc 
