; ___sbh_alloc_block @ 0x004a505a, 764 bytes
004a505a  55                       PUSH EBP
004a505b  8b ec                    MOV EBP,ESP
004a505d  83 ec 14                 SUB ESP,0x14
004a5060  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004a5063  a1 18 c9 51 00           MOV EAX,[0x0051c918]
004a5068  8b 15 1c c9 51 00        MOV EDX,dword ptr [0x0051c91c]
004a506e  83 c1 17                 ADD ECX,0x17
004a5071  83 e1 f0                 AND ECX,0xfffffff0
004a5074  53                       PUSH EBX
004a5075  89 4d f0                 MOV dword ptr [EBP + -0x10],ECX
004a5078  c1 f9 04                 SAR ECX,0x4
004a507b  56                       PUSH ESI
004a507c  8d 04 80                 LEA EAX,[EAX + EAX*0x4]
004a507f  57                       PUSH EDI
004a5080  49                       DEC ECX
004a5081  83 f9 20                 CMP ECX,0x20
004a5084  8d 3c 82                 LEA EDI,[EDX + EAX*0x4]
004a5087  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004a508a  7d 0b                    JGE 0x004a5097
004a508c  83 ce ff                 OR ESI,0xffffffff
004a508f  d3 ee                    SHR ESI,CL
004a5091  83 4d f8 ff              OR dword ptr [EBP + -0x8],0xffffffff
004a5095  eb 0d                    JMP 0x004a50a4
004a5097  83 c1 e0                 ADD ECX,-0x20
004a509a  83 c8 ff                 OR EAX,0xffffffff
004a509d  33 f6                    XOR ESI,ESI
004a509f  d3 e8                    SHR EAX,CL
004a50a1  89 45 f8                 MOV dword ptr [EBP + -0x8],EAX
004a50a4  a1 24 c9 51 00           MOV EAX,[0x0051c924]
004a50a9  8b d8                    MOV EBX,EAX
004a50ab  89 75 f4                 MOV dword ptr [EBP + -0xc],ESI
004a50ae  3b df                    CMP EBX,EDI
004a50b0  eb 14                    JMP 0x004a50c6
004a50b2  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004a50b5  8b 3b                    MOV EDI,dword ptr [EBX]
004a50b7  23 4d f8                 AND ECX,dword ptr [EBP + -0x8]
004a50ba  23 fe                    AND EDI,ESI
004a50bc  0b cf                    OR ECX,EDI
004a50be  75 0b                    JNZ 0x004a50cb
004a50c0  83 c3 14                 ADD EBX,0x14
004a50c3  3b 5d fc                 CMP EBX,dword ptr [EBP + -0x4]
004a50c6  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004a50c9  72 e7                    JC 0x004a50b2
004a50cb  3b 5d fc                 CMP EBX,dword ptr [EBP + -0x4]
004a50ce  75 24                    JNZ 0x004a50f4
004a50d0  8b da                    MOV EBX,EDX
004a50d2  eb 11                    JMP 0x004a50e5
004a50d4  8b 4b 04                 MOV ECX,dword ptr [EBX + 0x4]
004a50d7  8b 3b                    MOV EDI,dword ptr [EBX]
004a50d9  23 4d f8                 AND ECX,dword ptr [EBP + -0x8]
004a50dc  23 fe                    AND EDI,ESI
004a50de  0b cf                    OR ECX,EDI
004a50e0  75 0a                    JNZ 0x004a50ec
004a50e2  83 c3 14                 ADD EBX,0x14
004a50e5  3b d8                    CMP EBX,EAX
004a50e7  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004a50ea  72 e8                    JC 0x004a50d4
004a50ec  3b d8                    CMP EBX,EAX
004a50ee  0f 84 94 00 00 00        JZ 0x004a5188
004a50f4  89 1d 24 c9 51 00        MOV dword ptr [0x0051c924],EBX
004a50fa  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
004a50fd  8b 10                    MOV EDX,dword ptr [EAX]
004a50ff  83 fa ff                 CMP EDX,-0x1
004a5102  89 55 fc                 MOV dword ptr [EBP + -0x4],EDX
004a5105  74 14                    JZ 0x004a511b
004a5107  8b 8c 90 c4 00 00 00     MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
004a510e  8b 7c 90 44              MOV EDI,dword ptr [EAX + EDX*0x4 + 0x44]
004a5112  23 4d f8                 AND ECX,dword ptr [EBP + -0x8]
004a5115  23 fe                    AND EDI,ESI
004a5117  0b cf                    OR ECX,EDI
004a5119  75 36                    JNZ 0x004a5151
004a511b  8b 90 c4 00 00 00        MOV EDX,dword ptr [EAX + 0xc4]
004a5121  23 55 f8                 AND EDX,dword ptr [EBP + -0x8]
004a5124  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a5128  8d 48 44                 LEA ECX,[EAX + 0x44]
004a512b  8b 31                    MOV ESI,dword ptr [ECX]
004a512d  23 75 f4                 AND ESI,dword ptr [EBP + -0xc]
004a5130  0b d6                    OR EDX,ESI
004a5132  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
004a5135  75 17                    JNZ 0x004a514e
004a5137  8b 91 84 00 00 00        MOV EDX,dword ptr [ECX + 0x84]
004a513d  23 55 f8                 AND EDX,dword ptr [EBP + -0x8]
004a5140  ff 45 fc                 INC dword ptr [EBP + -0x4]
004a5143  83 c1 04                 ADD ECX,0x4
004a5146  8b 39                    MOV EDI,dword ptr [ECX]
004a5148  23 fe                    AND EDI,ESI
004a514a  0b d7                    OR EDX,EDI
004a514c  74 e9                    JZ 0x004a5137
004a514e  8b 55 fc                 MOV EDX,dword ptr [EBP + -0x4]
004a5151  8b ca                    MOV ECX,EDX
004a5153  69 c9 04 02 00 00        IMUL ECX,ECX,0x204
004a5159  8d 8c 01 44 01 00 00     LEA ECX,[ECX + EAX*0x1 + 0x144]
004a5160  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004a5163  8b 4c 90 44              MOV ECX,dword ptr [EAX + EDX*0x4 + 0x44]
004a5167  33 ff                    XOR EDI,EDI
004a5169  23 ce                    AND ECX,ESI
004a516b  75 6d                    JNZ 0x004a51da
004a516d  8b 8c 90 c4 00 00 00     MOV ECX,dword ptr [EAX + EDX*0x4 + 0xc4]
004a5174  23 4d f8                 AND ECX,dword ptr [EBP + -0x8]
004a5177  6a 20                    PUSH 0x20
004a5179  5f                       POP EDI
004a517a  eb 5e                    JMP 0x004a51da
004a517c  83 7b 08 00              CMP dword ptr [EBX + 0x8],0x0
004a5180  75 0b                    JNZ 0x004a518d
004a5182  83 c3 14                 ADD EBX,0x14
004a5185  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004a5188  3b 5d fc                 CMP EBX,dword ptr [EBP + -0x4]
004a518b  72 ef                    JC 0x004a517c
004a518d  3b 5d fc                 CMP EBX,dword ptr [EBP + -0x4]
004a5190  75 26                    JNZ 0x004a51b8
004a5192  8b da                    MOV EBX,EDX
004a5194  eb 09                    JMP 0x004a519f
004a5196  83 7b 08 00              CMP dword ptr [EBX + 0x8],0x0
004a519a  75 0a                    JNZ 0x004a51a6
004a519c  83 c3 14                 ADD EBX,0x14
004a519f  3b d8                    CMP EBX,EAX
004a51a1  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004a51a4  72 f0                    JC 0x004a5196
004a51a6  3b d8                    CMP EBX,EAX
004a51a8  75 0e                    JNZ 0x004a51b8
004a51aa  e8 0f fa ff ff           CALL 0x004a4bbe
004a51af  8b d8                    MOV EBX,EAX
004a51b1  85 db                    TEST EBX,EBX
004a51b3  89 5d 08                 MOV dword ptr [EBP + 0x8],EBX
004a51b6  74 18                    JZ 0x004a51d0
004a51b8  53                       PUSH EBX
004a51b9  e8 b7 fa ff ff           CALL 0x004a4c75
004a51be  59                       POP ECX
004a51bf  8b 4b 10                 MOV ECX,dword ptr [EBX + 0x10]
004a51c2  89 01                    MOV dword ptr [ECX],EAX
004a51c4  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
004a51c7  83 38 ff                 CMP dword ptr [EAX],-0x1
004a51ca  0f 85 24 ff ff ff        JNZ 0x004a50f4
004a51d0  33 c0                    XOR EAX,EAX
004a51d2  e9 7a 01 00 00           JMP 0x004a5351
004a51d7  d1 e1                    SHL ECX,0x1
004a51d9  47                       INC EDI
004a51da  85 c9                    TEST ECX,ECX
004a51dc  7d f9                    JGE 0x004a51d7
004a51de  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004a51e1  8b 54 f9 04              MOV EDX,dword ptr [ECX + EDI*0x8 + 0x4]
004a51e5  8b 0a                    MOV ECX,dword ptr [EDX]
004a51e7  2b 4d f0                 SUB ECX,dword ptr [EBP + -0x10]
004a51ea  8b f1                    MOV ESI,ECX
004a51ec  c1 fe 04                 SAR ESI,0x4
004a51ef  4e                       DEC ESI
004a51f0  83 fe 3f                 CMP ESI,0x3f
004a51f3  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004a51f6  7e 03                    JLE 0x004a51fb
004a51f8  6a 3f                    PUSH 0x3f
004a51fa  5e                       POP ESI
004a51fb  3b f7                    CMP ESI,EDI
004a51fd  0f 84 01 01 00 00        JZ 0x004a5304
004a5203  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004a5206  3b 4a 08                 CMP ECX,dword ptr [EDX + 0x8]
004a5209  75 5c                    JNZ 0x004a5267
004a520b  83 ff 20                 CMP EDI,0x20
004a520e  bb 00 00 00 80           MOV EBX,0x80000000
004a5213  7d 26                    JGE 0x004a523b
004a5215  8b cf                    MOV ECX,EDI
004a5217  d3 eb                    SHR EBX,CL
004a5219  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a521c  8d 7c 38 04              LEA EDI,[EAX + EDI*0x1 + 0x4]
004a5220  f7 d3                    NOT EBX
004a5222  89 5d ec                 MOV dword ptr [EBP + -0x14],EBX
004a5225  23 5c 88 44              AND EBX,dword ptr [EAX + ECX*0x4 + 0x44]
004a5229  89 5c 88 44              MOV dword ptr [EAX + ECX*0x4 + 0x44],EBX
004a522d  fe 0f                    DEC byte ptr [EDI]
004a522f  75 33                    JNZ 0x004a5264
004a5231  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004a5234  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a5237  21 0b                    AND dword ptr [EBX],ECX
004a5239  eb 2c                    JMP 0x004a5267
004a523b  8d 4f e0                 LEA ECX,[EDI + -0x20]
004a523e  d3 eb                    SHR EBX,CL
004a5240  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a5243  8d 8c 88 c4 00 00 00     LEA ECX,[EAX + ECX*0x4 + 0xc4]
004a524a  8d 7c 38 04              LEA EDI,[EAX + EDI*0x1 + 0x4]
004a524e  f7 d3                    NOT EBX
004a5250  21 19                    AND dword ptr [ECX],EBX
004a5252  fe 0f                    DEC byte ptr [EDI]
004a5254  89 5d ec                 MOV dword ptr [EBP + -0x14],EBX
004a5257  75 0b                    JNZ 0x004a5264
004a5259  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a525c  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004a525f  21 4b 04                 AND dword ptr [EBX + 0x4],ECX
004a5262  eb 03                    JMP 0x004a5267
004a5264  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a5267  83 7d f8 00              CMP dword ptr [EBP + -0x8],0x0
004a526b  8b 4a 08                 MOV ECX,dword ptr [EDX + 0x8]
004a526e  8b 7a 04                 MOV EDI,dword ptr [EDX + 0x4]
004a5271  89 79 04                 MOV dword ptr [ECX + 0x4],EDI
004a5274  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004a5277  8b 7a 08                 MOV EDI,dword ptr [EDX + 0x8]
004a527a  89 79 08                 MOV dword ptr [ECX + 0x8],EDI
004a527d  0f 84 8d 00 00 00        JZ 0x004a5310
004a5283  8b 4d f4                 MOV ECX,dword ptr [EBP + -0xc]
004a5286  8d 0c f1                 LEA ECX,[ECX + ESI*0x8]
004a5289  8b 79 04                 MOV EDI,dword ptr [ECX + 0x4]
004a528c  89 4a 08                 MOV dword ptr [EDX + 0x8],ECX
004a528f  89 7a 04                 MOV dword ptr [EDX + 0x4],EDI
004a5292  89 51 04                 MOV dword ptr [ECX + 0x4],EDX
004a5295  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004a5298  89 51 08                 MOV dword ptr [ECX + 0x8],EDX
004a529b  8b 4a 04                 MOV ECX,dword ptr [EDX + 0x4]
004a529e  3b 4a 08                 CMP ECX,dword ptr [EDX + 0x8]
004a52a1  75 5e                    JNZ 0x004a5301
004a52a3  8a 4c 06 04              MOV CL,byte ptr [ESI + EAX*0x1 + 0x4]
004a52a7  88 4d 0b                 MOV byte ptr [EBP + 0xb],CL
004a52aa  fe c1                    INC CL
004a52ac  83 fe 20                 CMP ESI,0x20
004a52af  88 4c 06 04              MOV byte ptr [ESI + EAX*0x1 + 0x4],CL
004a52b3  7d 23                    JGE 0x004a52d8
004a52b5  80 7d 0b 00              CMP byte ptr [EBP + 0xb],0x0
004a52b9  75 0b                    JNZ 0x004a52c6
004a52bb  bf 00 00 00 80           MOV EDI,0x80000000
004a52c0  8b ce                    MOV ECX,ESI
004a52c2  d3 ef                    SHR EDI,CL
004a52c4  09 3b                    OR dword ptr [EBX],EDI
004a52c6  8b ce                    MOV ECX,ESI
004a52c8  bf 00 00 00 80           MOV EDI,0x80000000
004a52cd  d3 ef                    SHR EDI,CL
004a52cf  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a52d2  09 7c 88 44              OR dword ptr [EAX + ECX*0x4 + 0x44],EDI
004a52d6  eb 29                    JMP 0x004a5301
004a52d8  80 7d 0b 00              CMP byte ptr [EBP + 0xb],0x0
004a52dc  75 0d                    JNZ 0x004a52eb
004a52de  8d 4e e0                 LEA ECX,[ESI + -0x20]
004a52e1  bf 00 00 00 80           MOV EDI,0x80000000
004a52e6  d3 ef                    SHR EDI,CL
004a52e8  09 7b 04                 OR dword ptr [EBX + 0x4],EDI
004a52eb  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a52ee  8d bc 88 c4 00 00 00     LEA EDI,[EAX + ECX*0x4 + 0xc4]
004a52f5  8d 4e e0                 LEA ECX,[ESI + -0x20]
004a52f8  be 00 00 00 80           MOV ESI,0x80000000
004a52fd  d3 ee                    SHR ESI,CL
004a52ff  09 37                    OR dword ptr [EDI],ESI
004a5301  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a5304  85 c9                    TEST ECX,ECX
004a5306  74 0b                    JZ 0x004a5313
004a5308  89 0a                    MOV dword ptr [EDX],ECX
004a530a  89 4c 11 fc              MOV dword ptr [ECX + EDX*0x1 + -0x4],ECX
004a530e  eb 03                    JMP 0x004a5313
004a5310  8b 4d f8                 MOV ECX,dword ptr [EBP + -0x8]
004a5313  8b 75 f0                 MOV ESI,dword ptr [EBP + -0x10]
004a5316  03 d1                    ADD EDX,ECX
004a5318  8d 4e 01                 LEA ECX,[ESI + 0x1]
004a531b  89 0a                    MOV dword ptr [EDX],ECX
004a531d  89 4c 32 fc              MOV dword ptr [EDX + ESI*0x1 + -0x4],ECX
004a5321  8b 75 f4                 MOV ESI,dword ptr [EBP + -0xc]
004a5324  8b 0e                    MOV ECX,dword ptr [ESI]
004a5326  85 c9                    TEST ECX,ECX
004a5328  8d 79 01                 LEA EDI,[ECX + 0x1]
004a532b  89 3e                    MOV dword ptr [ESI],EDI
004a532d  75 1a                    JNZ 0x004a5349
004a532f  3b 1d 14 c9 51 00        CMP EBX,dword ptr [0x0051c914]
004a5335  75 12                    JNZ 0x004a5349
004a5337  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a533a  3b 0d 2c c9 51 00        CMP ECX,dword ptr [0x0051c92c]
004a5340  75 07                    JNZ 0x004a5349
004a5342  83 25 14 c9 51 00 00     AND dword ptr [0x0051c914],0x0
004a5349  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a534c  89 08                    MOV dword ptr [EAX],ECX
004a534e  8d 42 04                 LEA EAX,[EDX + 0x4]
004a5351  5f                       POP EDI
004a5352  5e                       POP ESI
004a5353  5b                       POP EBX
004a5354  c9                       LEAVE
004a5355  c3                       RET
