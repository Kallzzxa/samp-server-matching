; ___CxxFrameHandler @ 0x004a13f6, 54 bytes
004a13f6  55                       PUSH EBP
004a13f7  8b ec                    MOV EBP,ESP
004a13f9  83 ec 04                 SUB ESP,0x4
004a13fc  53                       PUSH EBX
004a13fd  56                       PUSH ESI
004a13fe  57                       PUSH EDI
004a13ff  fc                       CLD
004a1400  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a1403  33 c0                    XOR EAX,EAX
004a1405  50                       PUSH EAX
004a1406  50                       PUSH EAX
004a1407  50                       PUSH EAX
004a1408  ff 75 fc                 PUSH dword ptr [EBP + -0x4]
004a140b  ff 75 14                 PUSH dword ptr [EBP + 0x14]
004a140e  ff 75 10                 PUSH dword ptr [EBP + 0x10]
004a1411  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a1414  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004a1417  e8 9a 89 00 00           CALL 0x004a9db6
004a141c  83 c4 20                 ADD ESP,0x20
004a141f  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004a1422  5f                       POP EDI
004a1423  5e                       POP ESI
004a1424  5b                       POP EBX
004a1425  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004a1428  8b e5                    MOV ESP,EBP
004a142a  5d                       POP EBP
004a142b  c3                       RET
