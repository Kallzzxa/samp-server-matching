; FUN_004316d0 @ 0x004316d0, 84 bytes
004316d0  56                       PUSH ESI
004316d1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004316d5  6a 00                    PUSH 0x0
004316d7  56                       PUSH ESI
004316d8  e8 c3 3d fe ff           CALL 0x004154a0
004316dd  83 c4 08                 ADD ESP,0x8
004316e0  85 c0                    TEST EAX,EAX
004316e2  74 3e                    JZ 0x00431722
004316e4  8a 48 1a                 MOV CL,byte ptr [EAX + 0x1a]
004316e7  84 c9                    TEST CL,CL
004316e9  74 0b                    JZ 0x004316f6
004316eb  56                       PUSH ESI
004316ec  e8 1f d3 ff ff           CALL 0x0042ea10
004316f1  83 c4 04                 ADD ESP,0x4
004316f4  5e                       POP ESI
004316f5  c3                       RET
004316f6  8a 48 18                 MOV CL,byte ptr [EAX + 0x18]
004316f9  84 c9                    TEST CL,CL
004316fb  74 0b                    JZ 0x00431708
004316fd  56                       PUSH ESI
004316fe  e8 3d d3 ff ff           CALL 0x0042ea40
00431703  83 c4 04                 ADD ESP,0x4
00431706  5e                       POP ESI
00431707  c3                       RET
00431708  53                       PUSH EBX
00431709  68 d0 80 40 00           PUSH 0x4080d0
0043170e  6a ff                    PUSH -0x1
00431710  8b d8                    MOV EBX,EAX
00431712  e8 c9 14 fe ff           CALL 0x00412be0
00431717  50                       PUSH EAX
00431718  56                       PUSH ESI
00431719  e8 92 e5 ff ff           CALL 0x0042fcb0
0043171e  83 c4 10                 ADD ESP,0x10
00431721  5b                       POP EBX
00431722  5e                       POP ESI
00431723  c3                       RET
