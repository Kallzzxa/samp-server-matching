; _fprintf @ 0x004a29bf, 84 bytes
004a29bf  6a 14                    PUSH 0x14
004a29c1  68 28 06 4c 00           PUSH 0x4c0628
004a29c6  e8 d5 10 00 00           CALL 0x004a3aa0
004a29cb  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
004a29ce  89 75 e0                 MOV dword ptr [EBP + -0x20],ESI
004a29d1  56                       PUSH ESI
004a29d2  e8 73 ca ff ff           CALL 0x0049f44a
004a29d7  59                       POP ECX
004a29d8  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004a29dc  56                       PUSH ESI
004a29dd  e8 ac 14 00 00           CALL 0x004a3e8e
004a29e2  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
004a29e5  8d 45 10                 LEA EAX,[EBP + 0x10]
004a29e8  50                       PUSH EAX
004a29e9  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
004a29ec  56                       PUSH ESI
004a29ed  e8 dc 15 00 00           CALL 0x004a3fce
004a29f2  89 45 dc                 MOV dword ptr [EBP + -0x24],EAX
004a29f5  56                       PUSH ESI
004a29f6  ff 75 e4                 PUSH dword ptr [EBP + -0x1c]
004a29f9  e8 18 15 00 00           CALL 0x004a3f16
004a29fe  83 c4 18                 ADD ESP,0x18
004a2a01  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
004a2a05  e8 09 00 00 00           CALL 0x004a2a13
004a2a0a  8b 45 dc                 MOV EAX,dword ptr [EBP + -0x24]
004a2a0d  e8 c9 10 00 00           CALL 0x004a3adb
004a2a12  c3                       RET
