; FUN_00496a90 @ 0x00496a90, 222 bytes
00496a90  51                       PUSH ECX
00496a91  53                       PUSH EBX
00496a92  56                       PUSH ESI
00496a93  8b f1                    MOV ESI,ECX
00496a95  e8 c6 b6 ff ff           CALL 0x00492160
00496a9a  d9 5c 24 08              FSTP float ptr [ESP + 0x8]
00496a9e  8b ce                    MOV ECX,ESI
00496aa0  e8 db db ff ff           CALL 0x00494680
00496aa5  8b ce                    MOV ECX,ESI
00496aa7  e8 e4 fd ff ff           CALL 0x00496890
00496aac  8b 46 5e                 MOV EAX,dword ptr [ESI + 0x5e]
00496aaf  83 f8 01                 CMP EAX,0x1
00496ab2  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
00496ab6  75 61                    JNZ 0x00496b19
00496ab8  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00496abb  85 c9                    TEST ECX,ECX
00496abd  74 06                    JZ 0x00496ac5
00496abf  53                       PUSH EBX
00496ac0  e8 6b fc fc ff           CALL 0x00466730
00496ac5  8b 4e 0c                 MOV ECX,dword ptr [ESI + 0xc]
00496ac8  85 c9                    TEST ECX,ECX
00496aca  74 06                    JZ 0x00496ad2
00496acc  53                       PUSH EBX
00496acd  e8 6e 0b fd ff           CALL 0x00467640
00496ad2  8b 4e 14                 MOV ECX,dword ptr [ESI + 0x14]
00496ad5  85 c9                    TEST ECX,ECX
00496ad7  74 06                    JZ 0x00496adf
00496ad9  53                       PUSH EBX
00496ada  e8 81 ea fc ff           CALL 0x00465560
00496adf  8b 0e                    MOV ECX,dword ptr [ESI]
00496ae1  85 c9                    TEST ECX,ECX
00496ae3  74 06                    JZ 0x00496aeb
00496ae5  53                       PUSH EBX
00496ae6  e8 45 70 fd ff           CALL 0x0046db30
00496aeb  57                       PUSH EDI
00496aec  8b 7e 3c                 MOV EDI,dword ptr [ESI + 0x3c]
00496aef  85 ff                    TEST EDI,EDI
00496af1  74 17                    JZ 0x00496b0a
00496af3  d9 44 24 0c              FLD float ptr [ESP + 0xc]
00496af7  d8 0d 54 e9 4b 00        FMUL float ptr [0x004be954]
00496afd  e8 3e 9a 00 00           CALL 0x004a0540
00496b02  50                       PUSH EAX
00496b03  8b cf                    MOV ECX,EDI
00496b05  e8 16 c8 fe ff           CALL 0x00483320
00496b0a  8b 4e 38                 MOV ECX,dword ptr [ESI + 0x38]
00496b0d  85 c9                    TEST ECX,ECX
00496b0f  5f                       POP EDI
00496b10  74 30                    JZ 0x00496b42
00496b12  e8 89 aa fe ff           CALL 0x004815a0
00496b17  eb 29                    JMP 0x00496b42
00496b19  83 f8 02                 CMP EAX,0x2
00496b1c  75 24                    JNZ 0x00496b42
00496b1e  d9 05 80 c1 51 00        FLD float ptr [0x0051c180]
00496b24  d8 44 24 08              FADD float ptr [ESP + 0x8]
00496b28  d9 15 80 c1 51 00        FST float ptr [0x0051c180]
00496b2e  d8 1d 60 00 4c 00        FCOMP float ptr [0x004c0060]
00496b34  df e0                    FNSTSW AX
00496b36  f6 c4 41                 TEST AH,0x41
00496b39  75 07                    JNZ 0x00496b42
00496b3b  8b ce                    MOV ECX,ESI
00496b3d  e8 ae f8 ff ff           CALL 0x004963f0
00496b42  8b 0d 3c c4 4f 00        MOV ECX,dword ptr [0x004fc43c]
00496b48  68 54 f9 4b 00           PUSH 0x4bf954
00496b4d  e8 6e a1 ff ff           CALL 0x00490cc0
00496b52  84 c0                    TEST AL,AL
00496b54  74 08                    JZ 0x00496b5e
00496b56  53                       PUSH EBX
00496b57  8b ce                    MOV ECX,ESI
00496b59  e8 62 cd ff ff           CALL 0x004938c0
00496b5e  8b 0d 40 c4 4f 00        MOV ECX,dword ptr [0x004fc440]
00496b64  5e                       POP ESI
00496b65  5b                       POP EBX
00496b66  83 c4 04                 ADD ESP,0x4
00496b69  e9 82 30 fd ff           JMP 0x00469bf0
