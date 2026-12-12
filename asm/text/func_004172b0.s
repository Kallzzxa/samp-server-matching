; FUN_004172b0 @ 0x004172b0, 265 bytes
004172b0  83 ec 08                 SUB ESP,0x8
004172b3  56                       PUSH ESI
004172b4  8b f0                    MOV ESI,EAX
004172b6  8b 06                    MOV EAX,dword ptr [ESI]
004172b8  f7 40 0c 00 00 00 08     TEST dword ptr [EAX + 0xc],0x8000000
004172bf  0f 84 bb 00 00 00        JZ 0x00417380
004172c5  57                       PUSH EDI
004172c6  8b 7c 24 20              MOV EDI,dword ptr [ESP + 0x20]
004172ca  f7 07 00 30 0f 00        TEST dword ptr [EDI],0xf3000
004172d0  0f 85 a9 00 00 00        JNZ 0x0041737f
004172d6  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
004172da  8a 41 16                 MOV AL,byte ptr [ECX + 0x16]
004172dd  84 c0                    TEST AL,AL
004172df  0f 85 9a 00 00 00        JNZ 0x0041737f
004172e5  8b 41 0c                 MOV EAX,dword ptr [ECX + 0xc]
004172e8  8b 40 14                 MOV EAX,dword ptr [EAX + 0x14]
004172eb  85 c0                    TEST EAX,EAX
004172ed  74 07                    JZ 0x004172f6
004172ef  8b 40 0c                 MOV EAX,dword ptr [EAX + 0xc]
004172f2  8b 00                    MOV EAX,dword ptr [EAX]
004172f4  eb 05                    JMP 0x004172fb
004172f6  b8 40 42 0f 00           MOV EAX,0xf4240
004172fb  85 c0                    TEST EAX,EAX
004172fd  89 44 24 08              MOV dword ptr [ESP + 0x8],EAX
00417301  db 44 24 08              FILD dword ptr [ESP + 0x8]
00417305  7d 06                    JGE 0x0041730d
00417307  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
0041730d  83 ec 08                 SUB ESP,0x8
00417310  dd 54 24 10              FST double ptr [ESP + 0x10]
00417314  dd 1c 24                 FSTP double ptr [ESP]
00417317  e8 04 95 ff ff           CALL 0x00410820
0041731c  dd 44 24 10              FLD double ptr [ESP + 0x10]
00417320  83 c4 08                 ADD ESP,0x8
00417323  dc b6 c0 01 00 00        FDIV double ptr [ESI + 0x1c0]
00417329  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
0041732f  d8 c9                    FMUL ST1
00417331  dc c0                    FADD ST0,ST0
00417333  dc 57 10                 FCOM double ptr [EDI + 0x10]
00417336  df e0                    FNSTSW AX
00417338  f6 c4 01                 TEST AH,0x1
0041733b  74 72                    JZ 0x004173af
0041733d  8b 72 1c                 MOV ESI,dword ptr [EDX + 0x1c]
00417340  8b 42 14                 MOV EAX,dword ptr [EDX + 0x14]
00417343  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
00417346  8d 3c d6                 LEA EDI,[ESI + EDX*0x8]
00417349  3b f7                    CMP ESI,EDI
0041734b  73 62                    JNC 0x004173af
0041734d  53                       PUSH EBX
0041734e  8b 5c 24 20              MOV EBX,dword ptr [ESP + 0x20]
00417352  55                       PUSH EBP
00417353  8b 6c 24 20              MOV EBP,dword ptr [ESP + 0x20]
00417357  eb 07                    JMP 0x00417360
00417359  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
0041735d  8d 49 00                 LEA ECX,[ECX]
00417360  53                       PUSH EBX
00417361  8b c1                    MOV EAX,ECX
00417363  55                       PUSH EBP
00417364  8b ce                    MOV ECX,ESI
00417366  e8 e5 fe ff ff           CALL 0x00417250
0041736b  83 c4 08                 ADD ESP,0x8
0041736e  85 c0                    TEST EAX,EAX
00417370  75 13                    JNZ 0x00417385
00417372  83 c6 28                 ADD ESI,0x28
00417375  3b f7                    CMP ESI,EDI
00417377  72 e0                    JC 0x00417359
00417379  dd d8                    FSTP ST0
0041737b  5d                       POP EBP
0041737c  dd d8                    FSTP ST0
0041737e  5b                       POP EBX
0041737f  5f                       POP EDI
00417380  5e                       POP ESI
00417381  83 c4 08                 ADD ESP,0x8
00417384  c3                       RET
00417385  8b 44 24 28              MOV EAX,dword ptr [ESP + 0x28]
00417389  dd 58 10                 FSTP double ptr [EAX + 0x10]
0041738c  5d                       POP EBP
0041738d  c7 00 00 00 00 20        MOV dword ptr [EAX],0x20000000
00417393  dc 05 08 6a 4b 00        FADD double ptr [0x004b6a08]
00417399  5b                       POP EBX
0041739a  5f                       POP EDI
0041739b  dd 58 18                 FSTP double ptr [EAX + 0x18]
0041739e  8b 4e 18                 MOV ECX,dword ptr [ESI + 0x18]
004173a1  89 48 20                 MOV dword ptr [EAX + 0x20],ECX
004173a4  8b 56 1c                 MOV EDX,dword ptr [ESI + 0x1c]
004173a7  89 50 24                 MOV dword ptr [EAX + 0x24],EDX
004173aa  5e                       POP ESI
004173ab  83 c4 08                 ADD ESP,0x8
004173ae  c3                       RET
004173af  dd d8                    FSTP ST0
004173b1  5f                       POP EDI
004173b2  dd d8                    FSTP ST0
004173b4  5e                       POP ESI
004173b5  83 c4 08                 ADD ESP,0x8
004173b8  c3                       RET
