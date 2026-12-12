; __isindst_lk @ 0x004a915c, 391 bytes
004a915c  56                       PUSH ESI
004a915d  33 f6                    XOR ESI,ESI
004a915f  39 35 04 c7 4e 00        CMP dword ptr [0x004ec704],ESI
004a9165  75 04                    JNZ 0x004a916b
004a9167  33 c0                    XOR EAX,EAX
004a9169  5e                       POP ESI
004a916a  c3                       RET
004a916b  55                       PUSH EBP
004a916c  33 ed                    XOR EBP,EBP
004a916e  57                       PUSH EDI
004a916f  8b 7b 14                 MOV EDI,dword ptr [EBX + 0x14]
004a9172  45                       INC EBP
004a9173  3b 3d 98 c7 4e 00        CMP EDI,dword ptr [0x004ec798]
004a9179  75 0c                    JNZ 0x004a9187
004a917b  3b 3d a4 c7 4e 00        CMP EDI,dword ptr [0x004ec7a4]
004a9181  0f 84 ec 00 00 00        JZ 0x004a9273
004a9187  39 35 74 c4 51 00        CMP dword ptr [0x0051c474],ESI
004a918d  0f 84 b4 00 00 00        JZ 0x004a9247
004a9193  66 39 35 60 c4 51 00     CMP word ptr [0x0051c460],SI
004a919a  0f b7 05 6e c4 51 00     MOVZX EAX,word ptr [0x0051c46e]
004a91a1  0f b7 0d 68 c4 51 00     MOVZX ECX,word ptr [0x0051c468]
004a91a8  50                       PUSH EAX
004a91a9  0f b7 05 6c c4 51 00     MOVZX EAX,word ptr [0x0051c46c]
004a91b0  50                       PUSH EAX
004a91b1  0f b7 05 6a c4 51 00     MOVZX EAX,word ptr [0x0051c46a]
004a91b8  50                       PUSH EAX
004a91b9  75 15                    JNZ 0x004a91d0
004a91bb  0f b7 05 64 c4 51 00     MOVZX EAX,word ptr [0x0051c464]
004a91c2  56                       PUSH ESI
004a91c3  50                       PUSH EAX
004a91c4  0f b7 05 66 c4 51 00     MOVZX EAX,word ptr [0x0051c466]
004a91cb  50                       PUSH EAX
004a91cc  57                       PUSH EDI
004a91cd  55                       PUSH EBP
004a91ce  eb 0c                    JMP 0x004a91dc
004a91d0  0f b7 05 66 c4 51 00     MOVZX EAX,word ptr [0x0051c466]
004a91d7  50                       PUSH EAX
004a91d8  56                       PUSH ESI
004a91d9  56                       PUSH ESI
004a91da  57                       PUSH EDI
004a91db  56                       PUSH ESI
004a91dc  0f b7 05 62 c4 51 00     MOVZX EAX,word ptr [0x0051c462]
004a91e3  55                       PUSH EBP
004a91e4  e8 bb fd ff ff           CALL 0x004a8fa4
004a91e9  0f b7 05 1a c4 51 00     MOVZX EAX,word ptr [0x0051c41a]
004a91f0  0f b7 0d 14 c4 51 00     MOVZX ECX,word ptr [0x0051c414]
004a91f7  83 c4 24                 ADD ESP,0x24
004a91fa  66 39 35 0c c4 51 00     CMP word ptr [0x0051c40c],SI
004a9201  50                       PUSH EAX
004a9202  0f b7 05 18 c4 51 00     MOVZX EAX,word ptr [0x0051c418]
004a9209  50                       PUSH EAX
004a920a  0f b7 05 16 c4 51 00     MOVZX EAX,word ptr [0x0051c416]
004a9211  50                       PUSH EAX
004a9212  75 25                    JNZ 0x004a9239
004a9214  0f b7 05 10 c4 51 00     MOVZX EAX,word ptr [0x0051c410]
004a921b  56                       PUSH ESI
004a921c  50                       PUSH EAX
004a921d  0f b7 05 12 c4 51 00     MOVZX EAX,word ptr [0x0051c412]
004a9224  50                       PUSH EAX
004a9225  57                       PUSH EDI
004a9226  55                       PUSH EBP
004a9227  0f b7 05 0e c4 51 00     MOVZX EAX,word ptr [0x0051c40e]
004a922e  56                       PUSH ESI
004a922f  e8 70 fd ff ff           CALL 0x004a8fa4
004a9234  83 c4 24                 ADD ESP,0x24
004a9237  eb 3a                    JMP 0x004a9273
004a9239  0f b7 05 12 c4 51 00     MOVZX EAX,word ptr [0x0051c412]
004a9240  50                       PUSH EAX
004a9241  56                       PUSH ESI
004a9242  56                       PUSH ESI
004a9243  57                       PUSH EDI
004a9244  56                       PUSH ESI
004a9245  eb e0                    JMP 0x004a9227
004a9247  56                       PUSH ESI
004a9248  56                       PUSH ESI
004a9249  56                       PUSH ESI
004a924a  56                       PUSH ESI
004a924b  56                       PUSH ESI
004a924c  55                       PUSH EBP
004a924d  57                       PUSH EDI
004a924e  55                       PUSH EBP
004a924f  55                       PUSH EBP
004a9250  6a 02                    PUSH 0x2
004a9252  59                       POP ECX
004a9253  6a 04                    PUSH 0x4
004a9255  58                       POP EAX
004a9256  e8 49 fd ff ff           CALL 0x004a8fa4
004a925b  56                       PUSH ESI
004a925c  56                       PUSH ESI
004a925d  56                       PUSH ESI
004a925e  56                       PUSH ESI
004a925f  56                       PUSH ESI
004a9260  6a 05                    PUSH 0x5
004a9262  57                       PUSH EDI
004a9263  55                       PUSH EBP
004a9264  56                       PUSH ESI
004a9265  6a 02                    PUSH 0x2
004a9267  59                       POP ECX
004a9268  6a 0a                    PUSH 0xa
004a926a  58                       POP EAX
004a926b  e8 34 fd ff ff           CALL 0x004a8fa4
004a9270  83 c4 48                 ADD ESP,0x48
004a9273  8b 15 9c c7 4e 00        MOV EDX,dword ptr [0x004ec79c]
004a9279  a1 a8 c7 4e 00           MOV EAX,[0x004ec7a8]
004a927e  3b d0                    CMP EDX,EAX
004a9280  8b 4b 1c                 MOV ECX,dword ptr [EBX + 0x1c]
004a9283  7d 1a                    JGE 0x004a929f
004a9285  3b ca                    CMP ECX,EDX
004a9287  7c 12                    JL 0x004a929b
004a9289  3b c8                    CMP ECX,EAX
004a928b  7f 0e                    JG 0x004a929b
004a928d  3b ca                    CMP ECX,EDX
004a928f  7e 1e                    JLE 0x004a92af
004a9291  3b c8                    CMP ECX,EAX
004a9293  7d 1a                    JGE 0x004a92af
004a9295  8b c5                    MOV EAX,EBP
004a9297  5f                       POP EDI
004a9298  5d                       POP EBP
004a9299  5e                       POP ESI
004a929a  c3                       RET
004a929b  33 c0                    XOR EAX,EAX
004a929d  eb f8                    JMP 0x004a9297
004a929f  3b c8                    CMP ECX,EAX
004a92a1  7c f2                    JL 0x004a9295
004a92a3  3b ca                    CMP ECX,EDX
004a92a5  7f ee                    JG 0x004a9295
004a92a7  3b c8                    CMP ECX,EAX
004a92a9  7e 04                    JLE 0x004a92af
004a92ab  3b ca                    CMP ECX,EDX
004a92ad  7c ec                    JL 0x004a929b
004a92af  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
004a92b2  6b c0 3c                 IMUL EAX,EAX,0x3c
004a92b5  03 43 04                 ADD EAX,dword ptr [EBX + 0x4]
004a92b8  6b c0 3c                 IMUL EAX,EAX,0x3c
004a92bb  03 03                    ADD EAX,dword ptr [EBX]
004a92bd  69 c0 e8 03 00 00        IMUL EAX,EAX,0x3e8
004a92c3  3b ca                    CMP ECX,EDX
004a92c5  75 0f                    JNZ 0x004a92d6
004a92c7  33 c9                    XOR ECX,ECX
004a92c9  3b 05 a0 c7 4e 00        CMP EAX,dword ptr [0x004ec7a0]
004a92cf  0f 9d c1                 SETGE CL
004a92d2  8b c1                    MOV EAX,ECX
004a92d4  eb c1                    JMP 0x004a9297
004a92d6  33 c9                    XOR ECX,ECX
004a92d8  3b 05 ac c7 4e 00        CMP EAX,dword ptr [0x004ec7ac]
004a92de  0f 9c c1                 SETL CL
004a92e1  eb ef                    JMP 0x004a92d2
