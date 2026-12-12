; FUN_004275c0 @ 0x004275c0, 67 bytes
004275c0  83 ec 20                 SUB ESP,0x20
004275c3  53                       PUSH EBX
004275c4  8b d8                    MOV EBX,EAX
004275c6  83 3b 00                 CMP dword ptr [EBX],0x0
004275c9  75 33                    JNZ 0x004275fe
004275cb  8d 44 24 04              LEA EAX,[ESP + 0x4]
004275cf  50                       PUSH EAX
004275d0  57                       PUSH EDI
004275d1  56                       PUSH ESI
004275d2  e8 f9 51 fe ff           CALL 0x0040c7d0
004275d7  8b 44 24 2c              MOV EAX,dword ptr [ESP + 0x2c]
004275db  83 c4 0c                 ADD ESP,0xc
004275de  66 85 c0                 TEST AX,AX
004275e1  74 1b                    JZ 0x004275fe
004275e3  8b 4e 48                 MOV ECX,dword ptr [ESI + 0x48]
004275e6  0f b7 c0                 MOVZX EAX,AX
004275e9  51                       PUSH ECX
004275ea  6a 03                    PUSH 0x3
004275ec  03 c7                    ADD EAX,EDI
004275ee  e8 8d 19 fe ff           CALL 0x00408f80
004275f3  8b 4e 3c                 MOV ECX,dword ptr [ESI + 0x3c]
004275f6  e8 65 fe ff ff           CALL 0x00427460
004275fb  83 c4 08                 ADD ESP,0x8
004275fe  5b                       POP EBX
004275ff  83 c4 20                 ADD ESP,0x20
00427602  c3                       RET
