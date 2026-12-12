; FUN_004108f0 @ 0x004108f0, 122 bytes
004108f0  8b 10                    MOV EDX,dword ptr [EAX]
004108f2  c1 e2 04                 SHL EDX,0x4
004108f5  56                       PUSH ESI
004108f6  0f b7 74 02 0c           MOVZX ESI,word ptr [EDX + EAX*0x1 + 0xc]
004108fb  81 fe a2 01 00 00        CMP ESI,0x1a2
00410901  7f 40                    JG 0x00410943
00410903  0f bf 04 75 68 49 4b 00  MOVSX EAX,word ptr [ESI*0x2 + 0x4b4968]
0041090b  83 f8 b6                 CMP EAX,-0x4a
0041090e  74 33                    JZ 0x00410943
00410910  0f b6 d1                 MOVZX EDX,CL
00410913  03 c2                    ADD EAX,EDX
00410915  78 0f                    JS 0x00410926
00410917  3d 15 06 00 00           CMP EAX,0x615
0041091c  7d 08                    JGE 0x00410926
0041091e  38 88 50 43 4b 00        CMP byte ptr [EAX + 0x4b4350],CL
00410924  74 3a                    JZ 0x00410960
00410926  84 c9                    TEST CL,CL
00410928  76 19                    JBE 0x00410943
0041092a  80 f9 43                 CMP CL,0x43
0041092d  73 1e                    JNC 0x0041094d
0041092f  8a 92 18 54 4b 00        MOV DL,byte ptr [EDX + 0x4b5418]
00410935  84 d2                    TEST DL,DL
00410937  74 14                    JZ 0x0041094d
00410939  81 fe a2 01 00 00        CMP ESI,0x1a2
0041093f  8a ca                    MOV CL,DL
00410941  7e c0                    JLE 0x00410903
00410943  0f b7 04 75 28 4f 4b 00  MOVZX EAX,word ptr [ESI*0x2 + 0x4b4f28]
0041094b  5e                       POP ESI
0041094c  c3                       RET
0041094d  0f b6 c9                 MOVZX ECX,CL
00410950  2b c1                    SUB EAX,ECX
00410952  83 c0 43                 ADD EAX,0x43
00410955  78 ec                    JS 0x00410943
00410957  80 b8 50 43 4b 00 43     CMP byte ptr [EAX + 0x4b4350],0x43
0041095e  75 e3                    JNZ 0x00410943
00410960  0f b7 04 45 20 37 4b 00  MOVZX EAX,word ptr [EAX*0x2 + 0x4b3720]
00410968  5e                       POP ESI
00410969  c3                       RET
