; FUN_00426820 @ 0x00426820, 599 bytes
00426820  83 ec 18                 SUB ESP,0x18
00426823  53                       PUSH EBX
00426824  55                       PUSH EBP
00426825  56                       PUSH ESI
00426826  8b 74 24 2c              MOV ESI,dword ptr [ESP + 0x2c]
0042682a  8b 5e 18                 MOV EBX,dword ptr [ESI + 0x18]
0042682d  33 ed                    XOR EBP,EBP
0042682f  3b dd                    CMP EBX,EBP
00426831  ba 01 00 00 00           MOV EDX,0x1
00426836  89 5c 24 20              MOV dword ptr [ESP + 0x20],EBX
0042683a  75 09                    JNZ 0x00426845
0042683c  5e                       POP ESI
0042683d  5d                       POP EBP
0042683e  33 c0                    XOR EAX,EAX
00426840  5b                       POP EBX
00426841  83 c4 18                 ADD ESP,0x18
00426844  c3                       RET
00426845  8b 0b                    MOV ECX,dword ptr [EBX]
00426847  57                       PUSH EDI
00426848  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0042684c  8b 07                    MOV EAX,dword ptr [EDI]
0042684e  3b 48 50                 CMP ECX,dword ptr [EAX + 0x50]
00426851  89 44 24 14              MOV dword ptr [ESP + 0x14],EAX
00426855  7e 1a                    JLE 0x00426871
00426857  68 24 79 4b 00           PUSH 0x4b7924
0042685c  e8 9f 22 ff ff           CALL 0x00418b00
00426861  83 c4 04                 ADD ESP,0x4
00426864  5f                       POP EDI
00426865  5e                       POP ESI
00426866  5d                       POP EBP
00426867  b8 01 00 00 00           MOV EAX,0x1
0042686c  5b                       POP EBX
0042686d  83 c4 18                 ADD ESP,0x18
00426870  c3                       RET
00426871  33 c0                    XOR EAX,EAX
00426873  3b cd                    CMP ECX,EBP
00426875  7e 1b                    JLE 0x00426892
00426877  33 c9                    XOR ECX,ECX
00426879  8d a4 24 00 00 00 00     LEA ESP,[ESP]
00426880  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00426883  c6 44 0f 0d 00           MOV byte ptr [EDI + ECX*0x1 + 0xd],0x0
00426888  8b 3b                    MOV EDI,dword ptr [EBX]
0042688a  40                       INC EAX
0042688b  83 c1 14                 ADD ECX,0x14
0042688e  3b c7                    CMP EAX,EDI
00426890  7c ee                    JL 0x00426880
00426892  89 6e 20                 MOV dword ptr [ESI + 0x20],EBP
00426895  39 6e 1c                 CMP dword ptr [ESI + 0x1c],EBP
00426898  74 26                    JZ 0x004268c0
0042689a  8d 9b 00 00 00 00        LEA EBX,[EBX]
004268a0  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
004268a4  8b 48 1c                 MOV ECX,dword ptr [EAX + 0x1c]
004268a7  89 41 20                 MOV dword ptr [ECX + 0x20],EAX
004268aa  8b 40 1c                 MOV EAX,dword ptr [EAX + 0x1c]
004268ad  39 68 1c                 CMP dword ptr [EAX + 0x1c],EBP
004268b0  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
004268b4  75 ea                    JNZ 0x004268a0
004268b6  eb 10                    JMP 0x004268c8
004268b8  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
004268bc  8d 64 24 00              LEA ESP,[ESP]
004268c0  3b d5                    CMP EDX,EBP
004268c2  0f 84 69 01 00 00        JZ 0x00426a31
004268c8  8b 54 24 30              MOV EDX,dword ptr [ESP + 0x30]
004268cc  39 2b                    CMP dword ptr [EBX],EBP
004268ce  8b 32                    MOV ESI,dword ptr [EDX]
004268d0  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
004268d3  89 6c 24 20              MOV dword ptr [ESP + 0x20],EBP
004268d7  89 74 24 1c              MOV dword ptr [ESP + 0x1c],ESI
004268db  89 6c 24 18              MOV dword ptr [ESP + 0x18],EBP
004268df  0f 8e 39 01 00 00        JLE 0x00426a1e
004268e5  eb 09                    JMP 0x004268f0
004268e7  8d a4 24 00 00 00 00 8b ff ; alignment pad
004268f0  8a 47 0d                 MOV AL,byte ptr [EDI + 0xd]
004268f3  84 c0                    TEST AL,AL
004268f5  c7 44 24 10 ff ff ff ff  MOV dword ptr [ESP + 0x10],0xffffffff
004268fd  0f 85 03 01 00 00        JNZ 0x00426a06
00426903  8b 2f                    MOV EBP,dword ptr [EDI]
00426905  8d 44 24 10              LEA EAX,[ESP + 0x10]
00426909  50                       PUSH EAX
0042690a  55                       PUSH EBP
0042690b  e8 d0 7d fe ff           CALL 0x0040e6e0
00426910  83 c4 08                 ADD ESP,0x8
00426913  85 c0                    TEST EAX,EAX
00426915  74 2e                    JZ 0x00426945
00426917  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042691b  85 c0                    TEST EAX,EAX
0042691d  7e 04                    JLE 0x00426923
0042691f  3b 06                    CMP EAX,dword ptr [ESI]
00426921  7e 78                    JLE 0x0042699b
00426923  8b 54 24 18              MOV EDX,dword ptr [ESP + 0x18]
00426927  8b 06                    MOV EAX,dword ptr [ESI]
00426929  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
0042692d  42                       INC EDX
0042692e  b9 1c 79 4b 00           MOV ECX,0x4b791c
00426933  e8 58 35 ff ff           CALL 0x00419e90
00426938  5f                       POP EDI
00426939  5e                       POP ESI
0042693a  5d                       POP EBP
0042693b  b8 01 00 00 00           MOV EAX,0x1
00426940  5b                       POP EBX
00426941  83 c4 18                 ADD ESP,0x18
00426944  c3                       RET
00426945  8b c5                    MOV EAX,EBP
00426947  8b ce                    MOV ECX,ESI
00426949  e8 f2 79 fe ff           CALL 0x0040e340
0042694e  85 c0                    TEST EAX,EAX
00426950  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00426954  75 47                    JNZ 0x0042699d
00426956  8b 4c 24 14              MOV ECX,dword ptr [ESP + 0x14]
0042695a  50                       PUSH EAX
0042695b  55                       PUSH EBP
0042695c  51                       PUSH ECX
0042695d  e8 ae 99 ff ff           CALL 0x00420310
00426962  8b 54 24 20              MOV EDX,dword ptr [ESP + 0x20]
00426966  8b f0                    MOV ESI,EAX
00426968  8a 42 1e                 MOV AL,byte ptr [EDX + 0x1e]
0042696b  83 c4 0c                 ADD ESP,0xc
0042696e  84 c0                    TEST AL,AL
00426970  75 13                    JNZ 0x00426985
00426972  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00426976  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
0042697a  8b d6                    MOV EDX,ESI
0042697c  e8 ef fd ff ff           CALL 0x00426770
00426981  89 44 24 10              MOV dword ptr [ESP + 0x10],EAX
00426985  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
00426989  56                       PUSH ESI
0042698a  50                       PUSH EAX
0042698b  e8 40 ef fe ff           CALL 0x004158d0
00426990  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00426994  8b 74 24 24              MOV ESI,dword ptr [ESP + 0x24]
00426998  83 c4 08                 ADD ESP,0x8
0042699b  85 c0                    TEST EAX,EAX
0042699d  7e 5f                    JLE 0x004269fe
0042699f  8b 5d 14                 MOV EBX,dword ptr [EBP + 0x14]
004269a2  33 f6                    XOR ESI,ESI
004269a4  66 8b 75 02              MOV SI,word ptr [EBP + 0x2]
004269a8  55                       PUSH EBP
004269a9  8b 6c 24 18              MOV EBP,dword ptr [ESP + 0x18]
004269ad  55                       PUSH EBP
004269ae  81 e6 00 01 00 00        AND ESI,0x100
004269b4  e8 17 ef fe ff           CALL 0x004158d0
004269b9  68 81 00 00 00           PUSH 0x81
004269be  55                       PUSH EBP
004269bf  33 c9                    XOR ECX,ECX
004269c1  e8 3a 36 ff ff           CALL 0x0041a000
004269c6  83 c4 10                 ADD ESP,0x10
004269c9  85 c0                    TEST EAX,EAX
004269cb  89 07                    MOV dword ptr [EDI],EAX
004269cd  0f 84 91 fe ff ff        JZ 0x00426864
004269d3  89 58 14                 MOV dword ptr [EAX + 0x14],EBX
004269d6  8b 5c 24 24              MOV EBX,dword ptr [ESP + 0x24]
004269da  81 ce 00 04 00 00        OR ESI,0x400
004269e0  66 09 70 02              OR word ptr [EAX + 0x2],SI
004269e4  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
004269e8  8b 74 24 1c              MOV ESI,dword ptr [ESP + 0x1c]
004269ec  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004269ef  66 8b 54 24 10           MOV DX,word ptr [ESP + 0x10]
004269f4  66 89 57 0e              MOV word ptr [EDI + 0xe],DX
004269f8  c6 47 0d 01              MOV byte ptr [EDI + 0xd],0x1
004269fc  eb 08                    JMP 0x00426a06
004269fe  c7 44 24 20 01 00 00 00  MOV dword ptr [ESP + 0x20],0x1
00426a06  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
00426a0a  8b 0b                    MOV ECX,dword ptr [EBX]
00426a0c  40                       INC EAX
00426a0d  83 c7 14                 ADD EDI,0x14
00426a10  3b c1                    CMP EAX,ECX
00426a12  89 44 24 18              MOV dword ptr [ESP + 0x18],EAX
00426a16  0f 8c d4 fe ff ff        JL 0x004268f0
00426a1c  33 ed                    XOR EBP,EBP
00426a1e  8b 44 24 30              MOV EAX,dword ptr [ESP + 0x30]
00426a22  8b 40 20                 MOV EAX,dword ptr [EAX + 0x20]
00426a25  3b c5                    CMP EAX,EBP
00426a27  89 44 24 30              MOV dword ptr [ESP + 0x30],EAX
00426a2b  0f 85 87 fe ff ff        JNZ 0x004268b8
00426a31  8b 13                    MOV EDX,dword ptr [EBX]
00426a33  33 c0                    XOR EAX,EAX
00426a35  3b d5                    CMP EDX,EBP
00426a37  7e 15                    JLE 0x00426a4e
00426a39  8b 4b 0c                 MOV ECX,dword ptr [EBX + 0xc]
00426a3c  83 c1 0d                 ADD ECX,0xd
00426a3f  90                       NOP
00426a40  8a 19                    MOV BL,byte ptr [ECX]
00426a42  40                       INC EAX
00426a43  84 db                    TEST BL,BL
00426a45  74 11                    JZ 0x00426a58
00426a47  83 c1 14                 ADD ECX,0x14
00426a4a  3b c2                    CMP EAX,EDX
00426a4c  7c f2                    JL 0x00426a40
00426a4e  5f                       POP EDI
00426a4f  5e                       POP ESI
00426a50  5d                       POP EBP
00426a51  33 c0                    XOR EAX,EAX
00426a53  5b                       POP EBX
00426a54  83 c4 18                 ADD ESP,0x18
00426a57  c3                       RET
00426a58  8b 7c 24 2c              MOV EDI,dword ptr [ESP + 0x2c]
00426a5c  50                       PUSH EAX
00426a5d  68 dc 78 4b 00           PUSH 0x4b78dc
00426a62  e8 99 20 ff ff           CALL 0x00418b00
00426a67  83 c4 08                 ADD ESP,0x8
00426a6a  5f                       POP EDI
00426a6b  5e                       POP ESI
00426a6c  5d                       POP EBP
00426a6d  b8 01 00 00 00           MOV EAX,0x1
00426a72  5b                       POP EBX
00426a73  83 c4 18                 ADD ESP,0x18
00426a76  c3                       RET
