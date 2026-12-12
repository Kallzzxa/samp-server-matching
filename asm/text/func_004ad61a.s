; __ld12cvt @ 0x004ad61a, 344 bytes
004ad61a  55                       PUSH EBP
004ad61b  8b ec                    MOV EBP,ESP
004ad61d  83 ec 18                 SUB ESP,0x18
004ad620  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad623  0f b7 48 0a              MOVZX ECX,word ptr [EAX + 0xa]
004ad627  53                       PUSH EBX
004ad628  56                       PUSH ESI
004ad629  8b 75 10                 MOV ESI,dword ptr [EBP + 0x10]
004ad62c  57                       PUSH EDI
004ad62d  8b f9                    MOV EDI,ECX
004ad62f  81 e1 00 80 00 00        AND ECX,0x8000
004ad635  89 4d 08                 MOV dword ptr [EBP + 0x8],ECX
004ad638  8b 48 06                 MOV ECX,dword ptr [EAX + 0x6]
004ad63b  89 4d f4                 MOV dword ptr [EBP + -0xc],ECX
004ad63e  8b 48 02                 MOV ECX,dword ptr [EAX + 0x2]
004ad641  0f b7 00                 MOVZX EAX,word ptr [EAX]
004ad644  c1 e0 10                 SHL EAX,0x10
004ad647  81 e7 ff 7f 00 00        AND EDI,0x7fff
004ad64d  81 ef ff 3f 00 00        SUB EDI,0x3fff
004ad653  81 ff 01 c0 ff ff        CMP EDI,0xffffc001
004ad659  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad65c  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad65f  89 4d f8                 MOV dword ptr [EBP + -0x8],ECX
004ad662  50                       PUSH EAX
004ad663  75 1e                    JNZ 0x004ad683
004ad665  33 db                    XOR EBX,EBX
004ad667  e8 1a ff ff ff           CALL 0x004ad586
004ad66c  85 c0                    TEST EAX,EAX
004ad66e  59                       POP ECX
004ad66f  0f 85 bd 00 00 00        JNZ 0x004ad732
004ad675  8d 7d f4                 LEA EDI,[EBP + -0xc]
004ad678  ab                       STOSD ES:EDI
004ad679  ab                       STOSD ES:EDI
004ad67a  ab                       STOSD ES:EDI
004ad67b  6a 02                    PUSH 0x2
004ad67d  58                       POP EAX
004ad67e  e9 b1 00 00 00           JMP 0x004ad734
004ad683  8d 45 e8                 LEA EAX,[EBP + -0x18]
004ad686  50                       PUSH EAX
004ad687  e8 df fe ff ff           CALL 0x004ad56b
004ad68c  ff 76 08                 PUSH dword ptr [ESI + 0x8]
004ad68f  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad692  50                       PUSH EAX
004ad693  e8 61 fe ff ff           CALL 0x004ad4f9
004ad698  83 c4 10                 ADD ESP,0x10
004ad69b  85 c0                    TEST EAX,EAX
004ad69d  74 01                    JZ 0x004ad6a0
004ad69f  47                       INC EDI
004ad6a0  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004ad6a3  8b c8                    MOV ECX,EAX
004ad6a5  2b 4e 08                 SUB ECX,dword ptr [ESI + 0x8]
004ad6a8  3b f9                    CMP EDI,ECX
004ad6aa  7d 0a                    JGE 0x004ad6b6
004ad6ac  33 c0                    XOR EAX,EAX
004ad6ae  8d 7d f4                 LEA EDI,[EBP + -0xc]
004ad6b1  ab                       STOSD ES:EDI
004ad6b2  ab                       STOSD ES:EDI
004ad6b3  ab                       STOSD ES:EDI
004ad6b4  eb 3c                    JMP 0x004ad6f2
004ad6b6  3b f8                    CMP EDI,EAX
004ad6b8  7f 3c                    JG 0x004ad6f6
004ad6ba  2b c7                    SUB EAX,EDI
004ad6bc  8b f8                    MOV EDI,EAX
004ad6be  8d 45 e8                 LEA EAX,[EBP + -0x18]
004ad6c1  50                       PUSH EAX
004ad6c2  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad6c5  50                       PUSH EAX
004ad6c6  e8 a0 fe ff ff           CALL 0x004ad56b
004ad6cb  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad6ce  57                       PUSH EDI
004ad6cf  50                       PUSH EAX
004ad6d0  e8 ca fe ff ff           CALL 0x004ad59f
004ad6d5  ff 76 08                 PUSH dword ptr [ESI + 0x8]
004ad6d8  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad6db  50                       PUSH EAX
004ad6dc  e8 18 fe ff ff           CALL 0x004ad4f9
004ad6e1  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004ad6e4  40                       INC EAX
004ad6e5  50                       PUSH EAX
004ad6e6  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad6e9  50                       PUSH EAX
004ad6ea  e8 b0 fe ff ff           CALL 0x004ad59f
004ad6ef  83 c4 20                 ADD ESP,0x20
004ad6f2  33 db                    XOR EBX,EBX
004ad6f4  eb 85                    JMP 0x004ad67b
004ad6f6  3b 3e                    CMP EDI,dword ptr [ESI]
004ad6f8  ff 76 0c                 PUSH dword ptr [ESI + 0xc]
004ad6fb  7c 21                    JL 0x004ad71e
004ad6fd  33 c0                    XOR EAX,EAX
004ad6ff  8d 7d f4                 LEA EDI,[EBP + -0xc]
004ad702  ab                       STOSD ES:EDI
004ad703  ab                       STOSD ES:EDI
004ad704  ab                       STOSD ES:EDI
004ad705  80 4d f7 80              OR byte ptr [EBP + -0x9],0x80
004ad709  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad70c  50                       PUSH EAX
004ad70d  e8 8d fe ff ff           CALL 0x004ad59f
004ad712  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
004ad715  03 1e                    ADD EBX,dword ptr [ESI]
004ad717  59                       POP ECX
004ad718  33 c0                    XOR EAX,EAX
004ad71a  59                       POP ECX
004ad71b  40                       INC EAX
004ad71c  eb 16                    JMP 0x004ad734
004ad71e  8b 5e 14                 MOV EBX,dword ptr [ESI + 0x14]
004ad721  80 65 f7 7f              AND byte ptr [EBP + -0x9],0x7f
004ad725  8d 45 f4                 LEA EAX,[EBP + -0xc]
004ad728  50                       PUSH EAX
004ad729  03 df                    ADD EBX,EDI
004ad72b  e8 6f fe ff ff           CALL 0x004ad59f
004ad730  59                       POP ECX
004ad731  59                       POP ECX
004ad732  33 c0                    XOR EAX,EAX
004ad734  6a 1f                    PUSH 0x1f
004ad736  59                       POP ECX
004ad737  2b 4e 0c                 SUB ECX,dword ptr [ESI + 0xc]
004ad73a  8b 76 10                 MOV ESI,dword ptr [ESI + 0x10]
004ad73d  d3 e3                    SHL EBX,CL
004ad73f  8b 4d 08                 MOV ECX,dword ptr [EBP + 0x8]
004ad742  f7 d9                    NEG ECX
004ad744  1b c9                    SBB ECX,ECX
004ad746  81 e1 00 00 00 80        AND ECX,0x80000000
004ad74c  0b d9                    OR EBX,ECX
004ad74e  0b 5d f4                 OR EBX,dword ptr [EBP + -0xc]
004ad751  83 fe 40                 CMP ESI,0x40
004ad754  75 0d                    JNZ 0x004ad763
004ad756  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ad759  8b 55 f8                 MOV EDX,dword ptr [EBP + -0x8]
004ad75c  89 59 04                 MOV dword ptr [ECX + 0x4],EBX
004ad75f  89 11                    MOV dword ptr [ECX],EDX
004ad761  eb 0a                    JMP 0x004ad76d
004ad763  83 fe 20                 CMP ESI,0x20
004ad766  75 05                    JNZ 0x004ad76d
004ad768  8b 4d 0c                 MOV ECX,dword ptr [EBP + 0xc]
004ad76b  89 19                    MOV dword ptr [ECX],EBX
004ad76d  5f                       POP EDI
004ad76e  5e                       POP ESI
004ad76f  5b                       POP EBX
004ad770  c9                       LEAVE
004ad771  c3                       RET
