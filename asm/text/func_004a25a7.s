; _rewind @ 0x004a25a7, 127 bytes
004a25a7  6a 0c                    PUSH 0xc
004a25a9  68 f0 05 4c 00           PUSH 0x4c05f0
004a25ae  e8 ed 14 00 00           CALL 0x004a3aa0
004a25b3  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a25b6  89 75 e4                 MOV dword ptr [EBP + -0x1c],ESI
004a25b9  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
004a25bc  56                       PUSH ESI
004a25bd  e8 88 ce ff ff           CALL 0x0049f44a
004a25c2  59                       POP ECX
004a25c3  33 db                    XOR EBX,EBX
004a25c5  89 5d fc                 MOV dword ptr [EBP + -0x4],EBX
004a25c8  56                       PUSH ESI
004a25c9  e8 06 cc ff ff           CALL 0x0049f1d4
004a25ce  59                       POP ECX
004a25cf  83 66 0c cf              AND dword ptr [ESI + 0xc],0xffffffcf
004a25d3  83 ff ff                 CMP EDI,-0x1
004a25d6  74 19                    JZ 0x004a25f1
004a25d8  8b cf                    MOV ECX,EDI
004a25da  c1 f9 05                 SAR ECX,0x5
004a25dd  8b c7                    MOV EAX,EDI
004a25df  83 e0 1f                 AND EAX,0x1f
004a25e2  8d 04 c0                 LEA EAX,[EAX + EAX*0x8]
004a25e5  8b 0c 8d 40 c9 51 00     MOV ECX,dword ptr [ECX*0x4 + 0x51c940]
004a25ec  8d 04 81                 LEA EAX,[ECX + EAX*0x4]
004a25ef  eb 05                    JMP 0x004a25f6
004a25f1  b8 08 c3 4e 00           MOV EAX,0x4ec308
004a25f6  8a 48 04                 MOV CL,byte ptr [EAX + 0x4]
004a25f9  80 e1 fd                 AND CL,0xfd
004a25fc  88 48 04                 MOV byte ptr [EAX + 0x4],CL
004a25ff  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
004a2602  84 c0                    TEST AL,AL
004a2604  79 06                    JNS 0x004a260c
004a2606  83 e0 fc                 AND EAX,0xfffffffc
004a2609  89 46 0c                 MOV dword ptr [ESI + 0xc],EAX
004a260c  53                       PUSH EBX
004a260d  53                       PUSH EBX
004a260e  57                       PUSH EDI
004a260f  e8 08 49 00 00           CALL 0x004a6f1c
004a2614  83 c4 0c                 ADD ESP,0xc
004a2617  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a261b  e8 06 00 00 00           CALL 0x004a2626
004a2620  e8 b6 14 00 00           CALL 0x004a3adb
004a2625  c3                       RET
