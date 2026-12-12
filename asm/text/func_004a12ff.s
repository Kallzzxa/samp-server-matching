; __stricmp @ 0x004a12ff, 105 bytes
004a12ff  55                       PUSH EBP
004a1300  8b ec                    MOV EBP,ESP
004a1302  51                       PUSH ECX
004a1303  53                       PUSH EBX
004a1304  e8 74 44 00 00           CALL 0x004a577d
004a1309  8b 58 64                 MOV EBX,dword ptr [EAX + 0x64]
004a130c  3b 1d 9c c3 4e 00        CMP EBX,dword ptr [0x004ec39c]
004a1312  74 07                    JZ 0x004a131b
004a1314  e8 f0 43 00 00           CALL 0x004a5709
004a1319  8b d8                    MOV EBX,EAX
004a131b  83 7b 14 00              CMP dword ptr [EBX + 0x14],0x0
004a131f  75 0f                    JNZ 0x004a1330
004a1321  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a1324  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1327  e8 34 82 00 00           CALL 0x004a9560
004a132c  59                       POP ECX
004a132d  59                       POP ECX
004a132e  eb 35                    JMP 0x004a1365
004a1330  56                       PUSH ESI
004a1331  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a1334  57                       PUSH EDI
004a1335  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004a1338  0f b6 06                 MOVZX EAX,byte ptr [ESI]
004a133b  50                       PUSH EAX
004a133c  53                       PUSH EBX
004a133d  e8 32 81 00 00           CALL 0x004a9474
004a1342  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a1345  0f b6 07                 MOVZX EAX,byte ptr [EDI]
004a1348  50                       PUSH EAX
004a1349  53                       PUSH EBX
004a134a  46                       INC ESI
004a134b  e8 24 81 00 00           CALL 0x004a9474
004a1350  83 c4 10                 ADD ESP,0x10
004a1353  8b c8                    MOV ECX,EAX
004a1355  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a1358  47                       INC EDI
004a1359  85 c0                    TEST EAX,EAX
004a135b  74 04                    JZ 0x004a1361
004a135d  3b c1                    CMP EAX,ECX
004a135f  74 d7                    JZ 0x004a1338
004a1361  5f                       POP EDI
004a1362  2b c1                    SUB EAX,ECX
004a1364  5e                       POP ESI
004a1365  5b                       POP EBX
004a1366  c9                       LEAVE
004a1367  c3                       RET
