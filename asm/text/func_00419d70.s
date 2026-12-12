; FUN_00419d70 @ 0x00419d70, 98 bytes
00419d70  0f b7 46 30              MOVZX EAX,word ptr [ESI + 0x30]
00419d74  8b 4e 28                 MOV ECX,dword ptr [ESI + 0x28]
00419d77  53                       PUSH EBX
00419d78  8b 1e                    MOV EBX,dword ptr [ESI]
00419d7a  55                       PUSH EBP
00419d7b  8b 6c 24 0c              MOV EBP,dword ptr [ESP + 0xc]
00419d7f  57                       PUSH EDI
00419d80  d1 e0                    SHL EAX,0x1
00419d82  e8 c9 39 ff ff           CALL 0x0040d750
00419d87  8b 46 28                 MOV EAX,dword ptr [ESI + 0x28]
00419d8a  50                       PUSH EAX
00419d8b  53                       PUSH EBX
00419d8c  e8 9f e3 fe ff           CALL 0x00408130
00419d91  8d 7c 2d 00              LEA EDI,[EBP + EBP*0x1]
00419d95  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
00419d98  83 c4 08                 ADD ESP,0x8
00419d9b  c1 e0 03                 SHL EAX,0x3
00419d9e  8b d3                    MOV EDX,EBX
00419da0  66 89 6e 30              MOV word ptr [ESI + 0x30],BP
00419da4  e8 c7 dd ff ff           CALL 0x00417b70
00419da9  85 c0                    TEST EAX,EAX
00419dab  89 46 28                 MOV dword ptr [ESI + 0x28],EAX
00419dae  74 1e                    JZ 0x00419dce
00419db0  85 ff                    TEST EDI,EDI
00419db2  7e 1a                    JLE 0x00419dce
00419db4  83 c0 10                 ADD EAX,0x10
00419db7  b9 01 00 00 00           MOV ECX,0x1
00419dbc  8d 64 24 00              LEA ESP,[ESP]
00419dc0  66 89 48 0c              MOV word ptr [EAX + 0xc],CX
00419dc4  8b 16                    MOV EDX,dword ptr [ESI]
00419dc6  89 10                    MOV dword ptr [EAX],EDX
00419dc8  83 c0 28                 ADD EAX,0x28
00419dcb  4f                       DEC EDI
00419dcc  75 f2                    JNZ 0x00419dc0
00419dce  5f                       POP EDI
00419dcf  5d                       POP EBP
00419dd0  5b                       POP EBX
00419dd1  c3                       RET
