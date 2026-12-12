; FUN_0045b500 @ 0x0045b500, 173 bytes
0045b500  56                       PUSH ESI
0045b501  8b f1                    MOV ESI,ECX
0045b503  57                       PUSH EDI
0045b504  8b 7e 0c                 MOV EDI,dword ptr [ESI + 0xc]
0045b507  85 ff                    TEST EDI,EDI
0045b509  0f 84 9b 00 00 00        JZ 0x0045b5aa
0045b50f  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045b512  8b 56 08                 MOV EDX,dword ptr [ESI + 0x8]
0045b515  53                       PUSH EBX
0045b516  55                       PUSH EBP
0045b517  bd 01 00 00 00           MOV EBP,0x1
0045b51c  8d 64 24 00              LEA ESP,[ESP]
0045b520  8b c2                    MOV EAX,EDX
0045b522  2b c1                    SUB EAX,ECX
0045b524  3b ca                    CMP ECX,EDX
0045b526  76 02                    JBE 0x0045b52a
0045b528  03 c7                    ADD EAX,EDI
0045b52a  3b e8                    CMP EBP,EAX
0045b52c  77 04                    JA 0x0045b532
0045b52e  d1 e5                    SHL EBP,0x1
0045b530  eb ee                    JMP 0x0045b520
0045b532  8d 04 ed 00 00 00 00     LEA EAX,[EBP*0x8 + 0x0]
0045b539  50                       PUSH EAX
0045b53a  e8 b2 5d 04 00           CALL 0x004a12f1
0045b53f  83 c4 04                 ADD ESP,0x4
0045b542  8b d8                    MOV EBX,EAX
0045b544  33 ff                    XOR EDI,EDI
0045b546  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045b549  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b54c  3b c8                    CMP ECX,EAX
0045b54e  77 04                    JA 0x0045b554
0045b550  2b c1                    SUB EAX,ECX
0045b552  eb 07                    JMP 0x0045b55b
0045b554  8b 56 0c                 MOV EDX,dword ptr [ESI + 0xc]
0045b557  2b c1                    SUB EAX,ECX
0045b559  03 c2                    ADD EAX,EDX
0045b55b  3b f8                    CMP EDI,EAX
0045b55d  73 1c                    JNC 0x0045b57b
0045b55f  8d 04 39                 LEA EAX,[ECX + EDI*0x1]
0045b562  33 d2                    XOR EDX,EDX
0045b564  f7 76 0c                 DIV dword ptr [ESI + 0xc]
0045b567  8b 0e                    MOV ECX,dword ptr [ESI]
0045b569  47                       INC EDI
0045b56a  8b 04 d1                 MOV EAX,dword ptr [ECX + EDX*0x8]
0045b56d  89 44 fb f8              MOV dword ptr [EBX + EDI*0x8 + -0x8],EAX
0045b571  8b 4c d1 04              MOV ECX,dword ptr [ECX + EDX*0x8 + 0x4]
0045b575  89 4c fb fc              MOV dword ptr [EBX + EDI*0x8 + -0x4],ECX
0045b579  eb cb                    JMP 0x0045b546
0045b57b  8b 4e 04                 MOV ECX,dword ptr [ESI + 0x4]
0045b57e  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045b581  3b c8                    CMP ECX,EAX
0045b583  77 04                    JA 0x0045b589
0045b585  2b c1                    SUB EAX,ECX
0045b587  eb 05                    JMP 0x0045b58e
0045b589  2b c1                    SUB EAX,ECX
0045b58b  03 46 0c                 ADD EAX,dword ptr [ESI + 0xc]
0045b58e  8b 16                    MOV EDX,dword ptr [ESI]
0045b590  52                       PUSH EDX
0045b591  89 46 08                 MOV dword ptr [ESI + 0x8],EAX
0045b594  89 6e 0c                 MOV dword ptr [ESI + 0xc],EBP
0045b597  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0045b59e  e8 c5 5d 04 00           CALL 0x004a1368
0045b5a3  83 c4 04                 ADD ESP,0x4
0045b5a6  5d                       POP EBP
0045b5a7  89 1e                    MOV dword ptr [ESI],EBX
0045b5a9  5b                       POP EBX
0045b5aa  5f                       POP EDI
0045b5ab  5e                       POP ESI
0045b5ac  c3                       RET
