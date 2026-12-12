; __fltin2 @ 0x004a7441, 149 bytes
004a7441  55                       PUSH EBP
004a7442  8b ec                    MOV EBP,ESP
004a7444  83 ec 1c                 SUB ESP,0x1c
004a7447  a1 b4 c7 4e 00           MOV EAX,[0x004ec7b4]
004a744c  53                       PUSH EBX
004a744d  56                       PUSH ESI
004a744e  57                       PUSH EDI
004a744f  33 f6                    XOR ESI,ESI
004a7451  56                       PUSH ESI
004a7452  56                       PUSH ESI
004a7453  56                       PUSH ESI
004a7454  56                       PUSH ESI
004a7455  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a7458  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a745b  8d 45 e4                 LEA EAX,[EBP + -0x1c]
004a745e  50                       PUSH EAX
004a745f  8d 45 f0                 LEA EAX,[EBP + -0x10]
004a7462  50                       PUSH EAX
004a7463  33 ff                    XOR EDI,EDI
004a7465  e8 bc 66 00 00           CALL 0x004adb26
004a746a  8b d8                    MOV EBX,EAX
004a746c  83 c4 1c                 ADD ESP,0x1c
004a746f  f6 c3 04                 TEST BL,0x4
004a7472  74 0d                    JZ 0x004a7481
004a7474  bf 00 02 00 00           MOV EDI,0x200
004a7479  89 75 e8                 MOV dword ptr [EBP + -0x18],ESI
004a747c  89 75 ec                 MOV dword ptr [EBP + -0x14],ESI
004a747f  eb 2e                    JMP 0x004a74af
004a7481  8d 45 e8                 LEA EAX,[EBP + -0x18]
004a7484  50                       PUSH EAX
004a7485  8d 45 f0                 LEA EAX,[EBP + -0x10]
004a7488  50                       PUSH EAX
004a7489  e8 e4 62 00 00           CALL 0x004ad772
004a748e  f6 c3 02                 TEST BL,0x2
004a7491  59                       POP ECX
004a7492  59                       POP ECX
004a7493  75 05                    JNZ 0x004a749a
004a7495  83 f8 01                 CMP EAX,0x1
004a7498  75 05                    JNZ 0x004a749f
004a749a  bf 80 00 00 00           MOV EDI,0x80
004a749f  f6 c3 01                 TEST BL,0x1
004a74a2  75 05                    JNZ 0x004a74a9
004a74a4  83 f8 02                 CMP EAX,0x2
004a74a7  75 06                    JNZ 0x004a74af
004a74a9  81 cf 00 01 00 00        OR EDI,0x100
004a74af  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004a74b2  8b 4d e4                 MOV ECX,dword ptr [EBP + -0x1c]
004a74b5  2b 4d 0c                 SUB ECX,dword ptr [EBP + 0xc]
004a74b8  89 38                    MOV dword ptr [EAX],EDI
004a74ba  89 48 04                 MOV dword ptr [EAX + 0x4],ECX
004a74bd  8b 4d e8                 MOV ECX,dword ptr [EBP + -0x18]
004a74c0  89 48 10                 MOV dword ptr [EAX + 0x10],ECX
004a74c3  8b 4d ec                 MOV ECX,dword ptr [EBP + -0x14]
004a74c6  5f                       POP EDI
004a74c7  89 48 14                 MOV dword ptr [EAX + 0x14],ECX
004a74ca  8b 4d fc                 MOV ECX,dword ptr [EBP + -0x4]
004a74cd  5e                       POP ESI
004a74ce  5b                       POP EBX
004a74cf  e8 69 2a 00 00           CALL 0x004a9f3d
004a74d4  c9                       LEAVE
004a74d5  c3                       RET
