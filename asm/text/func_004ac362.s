; __alloc_osfhnd @ 0x004ac362, 371 bytes
004ac362  6a 14                    PUSH 0x14
004ac364  68 28 50 4c 00           PUSH 0x4c5028
004ac369  e8 32 77 ff ff           CALL 0x004a3aa0
004ac36e  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004ac372  6a 0b                    PUSH 0xb
004ac374  e8 56 76 ff ff           CALL 0x004a39cf
004ac379  59                       POP ECX
004ac37a  85 c0                    TEST EAX,EAX
004ac37c  0f 84 81 00 00 00        JZ 0x004ac403
004ac382  6a 0b                    PUSH 0xb
004ac384  e8 e6 76 ff ff           CALL 0x004a3a6f
004ac389  59                       POP ECX
004ac38a  33 ff                    XOR EDI,EDI
004ac38c  89 7d fc                 MOV dword ptr [EBP + -0x4],EDI
004ac38f  89 7d dc                 MOV dword ptr [EBP + -0x24],EDI
004ac392  83 ff 40                 CMP EDI,0x40
004ac395  0f 8d 28 01 00 00        JGE 0x004ac4c3
004ac39b  8b 34 bd 40 c9 51 00     MOV ESI,dword ptr [EDI*0x4 + 0x51c940]
004ac3a2  85 f6                    TEST ESI,ESI
004ac3a4  0f 84 c2 00 00 00        JZ 0x004ac46c
004ac3aa  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004ac3ad  8b 04 bd 40 c9 51 00     MOV EAX,dword ptr [EDI*0x4 + 0x51c940]
004ac3b4  05 80 04 00 00           ADD EAX,0x480
004ac3b9  3b f0                    CMP ESI,EAX
004ac3bb  0f 83 9f 00 00 00        JNC 0x004ac460
004ac3c1  f6 46 04 01              TEST byte ptr [ESI + 0x4],0x1
004ac3c5  75 66                    JNZ 0x004ac42d
004ac3c7  33 db                    XOR EBX,EBX
004ac3c9  39 5e 08                 CMP dword ptr [ESI + 0x8],EBX
004ac3cc  75 48                    JNZ 0x004ac416
004ac3ce  6a 0a                    PUSH 0xa
004ac3d0  e8 9a 76 ff ff           CALL 0x004a3a6f
004ac3d5  59                       POP ECX
004ac3d6  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004ac3dd  39 5e 08                 CMP dword ptr [ESI + 0x8],EBX
004ac3e0  75 2c                    JNZ 0x004ac40e
004ac3e2  68 a0 0f 00 00           PUSH 0xfa0
004ac3e7  8d 46 0c                 LEA EAX,[ESI + 0xc]
004ac3ea  50                       PUSH EAX
004ac3eb  e8 fe 00 00 00           CALL 0x004ac4ee
004ac3f0  59                       POP ECX
004ac3f1  59                       POP ECX
004ac3f2  85 c0                    TEST EAX,EAX
004ac3f4  75 15                    JNZ 0x004ac40b
004ac3f6  6a ff                    PUSH -0x1
004ac3f8  8d 45 f0                 LEA EAX,[EBP + -0x10]
004ac3fb  50                       PUSH EAX
004ac3fc  e8 89 53 ff ff           CALL 0x004a178a
004ac401  59                       POP ECX
004ac402  59                       POP ECX
004ac403  83 c8 ff                 OR EAX,0xffffffff
004ac406  e9 c4 00 00 00           JMP 0x004ac4cf
004ac40b  ff 46 08                 INC dword ptr [ESI + 0x8]
004ac40e  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004ac411  e8 25 00 00 00           CALL 0x004ac43b
004ac416  8d 5e 0c                 LEA EBX,[ESI + 0xc]
004ac419  53                       PUSH EBX
004ac41a  ff 15 48 20 4b 00        CALL dword ptr [0x004b2048]
004ac420  f6 46 04 01              TEST byte ptr [ESI + 0x4],0x1
004ac424  74 1e                    JZ 0x004ac444
004ac426  53                       PUSH EBX
004ac427  ff 15 4c 20 4b 00        CALL dword ptr [0x004b204c]
004ac42d  83 c6 24                 ADD ESI,0x24
004ac430  e9 75 ff ff ff           JMP 0x004ac3aa
004ac435  8b 7d dc 8b 75 e0 6a 0a e8 78 75 ff ff 59 c3 ; alignment pad
004ac444  83 0e ff                 OR dword ptr [ESI],0xffffffff
004ac447  8b c6                    MOV EAX,ESI
004ac449  2b 04 bd 40 c9 51 00     SUB EAX,dword ptr [EDI*0x4 + 0x51c940]
004ac450  99                       CDQ
004ac451  6a 24                    PUSH 0x24
004ac453  59                       POP ECX
004ac454  f7 f9                    IDIV ECX
004ac456  8b cf                    MOV ECX,EDI
004ac458  c1 e1 05                 SHL ECX,0x5
004ac45b  03 c1                    ADD EAX,ECX
004ac45d  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004ac460  83 7d e4 ff              CMP dword ptr [EBP + -0x1c],-0x1
004ac464  75 5d                    JNZ 0x004ac4c3
004ac466  47                       INC EDI
004ac467  e9 23 ff ff ff           JMP 0x004ac38f
004ac46c  be 80 04 00 00           MOV ESI,0x480
004ac471  56                       PUSH ESI
004ac472  e8 dd 31 ff ff           CALL 0x0049f654
004ac477  59                       POP ECX
004ac478  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004ac47b  85 c0                    TEST EAX,EAX
004ac47d  74 44                    JZ 0x004ac4c3
004ac47f  8d 0c bd 40 c9 51 00     LEA ECX,[EDI*0x4 + 0x51c940]
004ac486  89 01                    MOV dword ptr [ECX],EAX
004ac488  83 05 38 c9 51 00 20     ADD dword ptr [0x0051c938],0x20
004ac48f  8b 11                    MOV EDX,dword ptr [ECX]
004ac491  03 d6                    ADD EDX,ESI
004ac493  3b c2                    CMP EAX,EDX
004ac495  73 17                    JNC 0x004ac4ae
004ac497  c6 40 04 00              MOV byte ptr [EAX + 0x4],0x0
004ac49b  83 08 ff                 OR dword ptr [EAX],0xffffffff
004ac49e  c6 40 05 0a              MOV byte ptr [EAX + 0x5],0xa
004ac4a2  83 60 08 00              AND dword ptr [EAX + 0x8],0x0
004ac4a6  83 c0 24                 ADD EAX,0x24
004ac4a9  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004ac4ac  eb e1                    JMP 0x004ac48f
004ac4ae  c1 e7 05                 SHL EDI,0x5
004ac4b1  89 7d e4                 MOV dword ptr [EBP + -0x1c],EDI
004ac4b4  57                       PUSH EDI
004ac4b5  e8 e6 fd ff ff           CALL 0x004ac2a0
004ac4ba  59                       POP ECX
004ac4bb  85 c0                    TEST EAX,EAX
004ac4bd  75 04                    JNZ 0x004ac4c3
004ac4bf  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004ac4c3  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004ac4c7  e8 09 00 00 00           CALL 0x004ac4d5
004ac4cc  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004ac4cf  e8 07 76 ff ff           CALL 0x004a3adb
004ac4d4  c3                       RET
