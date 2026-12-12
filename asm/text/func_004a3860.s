; __commit @ 0x004a3860, 188 bytes
004a3860  6a 0c                    PUSH 0xc
004a3862  68 b0 07 4c 00           PUSH 0x4c07b0
004a3867  e8 34 02 00 00           CALL 0x004a3aa0
004a386c  8b 5d 08                 MOV EBX,dword ptr [EBP + 0x8]
004a386f  3b 1d 38 c9 51 00        CMP EBX,dword ptr [0x0051c938]
004a3875  0f 83 8d 00 00 00        JNC 0x004a3908
004a387b  8b c3                    MOV EAX,EBX
004a387d  c1 f8 05                 SAR EAX,0x5
004a3880  8d 3c 85 40 c9 51 00     LEA EDI,[EAX*0x4 + 0x51c940]
004a3887  8b c3                    MOV EAX,EBX
004a3889  83 e0 1f                 AND EAX,0x1f
004a388c  8d 34 c0                 LEA ESI,[EAX + EAX*0x8]
004a388f  c1 e6 02                 SHL ESI,0x2
004a3892  8b 07                    MOV EAX,dword ptr [EDI]
004a3894  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a3899  74 6d                    JZ 0x004a3908
004a389b  53                       PUSH EBX
004a389c  e8 ff 89 00 00           CALL 0x004ac2a0
004a38a1  59                       POP ECX
004a38a2  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a38a6  8b 07                    MOV EAX,dword ptr [EDI]
004a38a8  f6 44 30 04 01           TEST byte ptr [EAX + ESI*0x1 + 0x4],0x1
004a38ad  74 31                    JZ 0x004a38e0
004a38af  53                       PUSH EBX
004a38b0  e8 aa 89 00 00           CALL 0x004ac25f
004a38b5  59                       POP ECX
004a38b6  50                       PUSH EAX
004a38b7  ff 15 78 20 4b 00        CALL dword ptr [0x004b2078]
004a38bd  85 c0                    TEST EAX,EAX
004a38bf  75 0b                    JNZ 0x004a38cc
004a38c1  ff 15 68 20 4b 00        CALL dword ptr [0x004b2068]
004a38c7  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a38ca  eb 04                    JMP 0x004a38d0
004a38cc  83 65 e4 00              AND dword ptr [EBP + -0x1c],0x0
004a38d0  83 7d e4 00              CMP dword ptr [EBP + -0x1c],0x0
004a38d4  74 19                    JZ 0x004a38ef
004a38d6  e8 c9 26 00 00           CALL 0x004a5fa4
004a38db  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004a38de  89 08                    MOV dword ptr [EAX],ECX
004a38e0  e8 b6 26 00 00           CALL 0x004a5f9b
004a38e5  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a38eb  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
004a38ef  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a38f3  e8 08 00 00 00           CALL 0x004a3900
004a38f8  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
004a38fb  eb 19                    JMP 0x004a3916
004a38fd  8b 5d 08 53 e8 3a 8a 00 00 59 c3 ; alignment pad
004a3908  e8 8e 26 00 00           CALL 0x004a5f9b
004a390d  c7 00 09 00 00 00        MOV dword ptr [EAX],0x9
004a3913  83 c8 ff                 OR EAX,0xffffffff
004a3916  e8 c0 01 00 00           CALL 0x004a3adb
004a391b  c3                       RET
