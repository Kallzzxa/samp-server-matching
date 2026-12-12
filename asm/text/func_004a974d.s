; CallCatchBlock @ 0x004a974d, 157 bytes
004a974d  6a 40                    PUSH 0x40
004a974f  68 f0 45 4c 00           PUSH 0x4c45f0
004a9754  e8 47 a3 ff ff           CALL 0x004a3aa0
004a9759  8b d9                    MOV EBX,ECX
004a975b  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a975e  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a9761  89 5d e0                 MOV dword ptr [EBP + -0x20],EBX
004a9764  83 65 b8 00              AND dword ptr [EBP + -0x48],0x0
004a9768  8b 47 fc                 MOV EAX,dword ptr [EDI + -0x4]
004a976b  89 45 c8                 MOV dword ptr [EBP + -0x38],EAX
004a976e  ff 76 18                 PUSH dword ptr [ESI + 0x18]
004a9771  8d 45 b0                 LEA EAX,[EBP + -0x50]
004a9774  50                       PUSH EAX
004a9775  e8 e0 7e ff ff           CALL 0x004a165a
004a977a  59                       POP ECX
004a977b  59                       POP ECX
004a977c  89 45 c4                 MOV dword ptr [EBP + -0x3c],EAX
004a977f  e8 f9 bf ff ff           CALL 0x004a577d
004a9784  8b 40 7c                 MOV EAX,dword ptr [EAX + 0x7c]
004a9787  89 45 c0                 MOV dword ptr [EBP + -0x40],EAX
004a978a  e8 ee bf ff ff           CALL 0x004a577d
004a978f  8b 80 80 00 00 00        MOV EAX,dword ptr [EAX + 0x80]
004a9795  89 45 bc                 MOV dword ptr [EBP + -0x44],EAX
004a9798  e8 e0 bf ff ff           CALL 0x004a577d
004a979d  89 70 7c                 MOV dword ptr [EAX + 0x7c],ESI
004a97a0  e8 d8 bf ff ff           CALL 0x004a577d
004a97a5  8b 4d 10                 MOV ECX,dword ptr [EBP + 0x10]
004a97a8  89 88 80 00 00 00        MOV dword ptr [EAX + 0x80],ECX
004a97ae  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a97b2  c7 45 fc 01 00 00 00     MOV dword ptr [EBP + -0x4],0x1
004a97b9  ff 75 1c                 PUSH dword ptr [EBP + 0x1c]
004a97bc  ff 75 18                 PUSH dword ptr [EBP + 0x18]
004a97bf  53                       PUSH EBX
004a97c0  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a97c3  57                       PUSH EDI
004a97c4  e8 26 7f ff ff           CALL 0x004a16ef
004a97c9  83 c4 14                 ADD ESP,0x14
004a97cc  89 45 e0                 MOV dword ptr [EBP + -0x20],EAX
004a97cf  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a97d3  e9 af 00 00 00           JMP 0x004a9887
004a9887  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a988b  e8 12 00 00 00           CALL 0x004a98a2
004a9890  8b 45 e0                 MOV EAX,dword ptr [EBP + -0x20]
004a9893  e8 43 a2 ff ff           CALL 0x004a3adb
004a9898  c3                       RET
