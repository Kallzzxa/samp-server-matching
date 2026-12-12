; FUN_004234f0 @ 0x004234f0, 341 bytes
004234f0  55                       PUSH EBP
004234f1  8b 6c 24 08              MOV EBP,dword ptr [ESP + 0x8]
004234f5  85 ed                    TEST EBP,EBP
004234f7  56                       PUSH ESI
004234f8  8b f0                    MOV ESI,EAX
004234fa  75 10                    JNZ 0x0042350c
004234fc  68 3a 95 00 00           PUSH 0x953a
00423501  e8 8a a2 ff ff           CALL 0x0041d790
00423506  83 c4 04                 ADD ESP,0x4
00423509  5e                       POP ESI
0042350a  5d                       POP EBP
0042350b  c3                       RET
0042350c  53                       PUSH EBX
0042350d  57                       PUSH EDI
0042350e  8b 7e 24                 MOV EDI,dword ptr [ESI + 0x24]
00423511  85 ff                    TEST EDI,EDI
00423513  74 05                    JZ 0x0042351a
00423515  83 ff 0d                 CMP EDI,0xd
00423518  75 18                    JNZ 0x00423532
0042351a  8b 44 24 18              MOV EAX,dword ptr [ESP + 0x18]
0042351e  8b 9e a4 00 00 00        MOV EBX,dword ptr [ESI + 0xa4]
00423524  50                       PUSH EAX
00423525  6a 01                    PUSH 0x1
00423527  55                       PUSH EBP
00423528  e8 53 6c fe ff           CALL 0x0040a180
0042352d  83 c4 0c                 ADD ESP,0xc
00423530  8b f8                    MOV EDI,EAX
00423532  85 ff                    TEST EDI,EDI
00423534  0f 85 f1 00 00 00        JNZ 0x0042362b
0042353a  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
0042353e  8b 19                    MOV EBX,dword ptr [ECX]
00423540  8b 43 10                 MOV EAX,dword ptr [EBX + 0x10]
00423543  85 c0                    TEST EAX,EAX
00423545  74 0c                    JZ 0x00423553
00423547  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042354b  85 c0                    TEST EAX,EAX
0042354d  0f 84 bb 00 00 00        JZ 0x0042360e
00423553  81 fd ff ff ff 7f        CMP EBP,0x7fffffff
00423559  89 73 10                 MOV dword ptr [EBX + 0x10],ESI
0042355c  0f 87 b3 00 00 00        JA 0x00423615
00423562  a1 04 a2 4c 00           MOV EAX,[0x004ca204]
00423567  99                       CDQ
00423568  f7 be 84 00 00 00        IDIV dword ptr [ESI + 0x84]
0042356e  40                       INC EAX
0042356f  3b e8                    CMP EBP,EAX
00423571  0f 84 9e 00 00 00        JZ 0x00423615
00423577  8d 54 24 14              LEA EDX,[ESP + 0x14]
0042357b  52                       PUSH EDX
0042357c  e8 8f 0a ff ff           CALL 0x00414010
00423581  8b f8                    MOV EDI,EAX
00423583  83 c4 04                 ADD ESP,0x4
00423586  85 ff                    TEST EDI,EDI
00423588  0f 85 96 00 00 00        JNZ 0x00423624
0042358e  8a 46 0d                 MOV AL,byte ptr [ESI + 0xd]
00423591  84 c0                    TEST AL,AL
00423593  75 25                    JNZ 0x004235ba
00423595  39 6c 24 14              CMP dword ptr [ESP + 0x14],EBP
00423599  7c 1f                    JL 0x004235ba
0042359b  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0042359f  85 c0                    TEST EAX,EAX
004235a1  75 17                    JNZ 0x004235ba
004235a3  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
004235a6  83 38 00                 CMP dword ptr [EAX],0x0
004235a9  74 0f                    JZ 0x004235ba
004235ab  8b c3                    MOV EAX,EBX
004235ad  e8 9e fc ff ff           CALL 0x00423250
004235b2  8b f8                    MOV EDI,EAX
004235b4  85 ff                    TEST EDI,EDI
004235b6  74 56                    JZ 0x0042360e
004235b8  eb 6a                    JMP 0x00423624
004235ba  3b ae 88 00 00 00        CMP EBP,dword ptr [ESI + 0x88]
004235c0  76 07                    JBE 0x004235c9
004235c2  bf 0d 00 00 00           MOV EDI,0xd
004235c7  eb 5b                    JMP 0x00423624
004235c9  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
004235cd  85 c0                    TEST EAX,EAX
004235cf  74 25                    JZ 0x004235f6
004235d1  e8 ba 47 fe ff           CALL 0x00407d90
004235d6  3b 6e 1c                 CMP EBP,dword ptr [ESI + 0x1c]
004235d9  77 0d                    JA 0x004235e8
004235db  8b 4e 34                 MOV ECX,dword ptr [ESI + 0x34]
004235de  55                       PUSH EBP
004235df  51                       PUSH ECX
004235e0  e8 9b fe fe ff           CALL 0x00413480
004235e5  83 c4 08                 ADD ESP,0x8
004235e8  55                       PUSH EBP
004235e9  e8 e2 04 ff ff           CALL 0x00413ad0
004235ee  83 c4 04                 ADD ESP,0x4
004235f1  e8 aa 47 fe ff           CALL 0x00407da0
004235f6  8b 8e 84 00 00 00        MOV ECX,dword ptr [ESI + 0x84]
004235fc  8b 3b                    MOV EDI,dword ptr [EBX]
004235fe  8b d1                    MOV EDX,ECX
00423600  c1 e9 02                 SHR ECX,0x2
00423603  33 c0                    XOR EAX,EAX
00423605  f3 ab                    STOSD.REP ES:EDI
00423607  8b ca                    MOV ECX,EDX
00423609  83 e1 03                 AND ECX,0x3
0042360c  f3 aa                    STOSB.REP ES:EDI
0042360e  5f                       POP EDI
0042360f  5b                       POP EBX
00423610  5e                       POP ESI
00423611  33 c0                    XOR EAX,EAX
00423613  5d                       POP EBP
00423614  c3                       RET
00423615  68 62 95 00 00           PUSH 0x9562
0042361a  e8 71 a1 ff ff           CALL 0x0041d790
0042361f  83 c4 04                 ADD ESP,0x4
00423622  8b f8                    MOV EDI,EAX
00423624  8b c3                    MOV EAX,EBX
00423626  e8 15 6d fe ff           CALL 0x0040a340
0042362b  56                       PUSH ESI
0042362c  e8 0f 3a 00 00           CALL 0x00427040
00423631  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
00423635  83 c4 04                 ADD ESP,0x4
00423638  c7 00 00 00 00 00        MOV dword ptr [EAX],0x0
0042363e  8b c7                    MOV EAX,EDI
00423640  5f                       POP EDI
00423641  5b                       POP EBX
00423642  5e                       POP ESI
00423643  5d                       POP EBP
00423644  c3                       RET
