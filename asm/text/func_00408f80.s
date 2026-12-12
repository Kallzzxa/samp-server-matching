; FUN_00408f80 @ 0x00408f80, 26 bytes
00408f80  0f b6 50 02              MOVZX EDX,byte ptr [EAX + 0x2]
00408f84  33 c9                    XOR ECX,ECX
00408f86  8a 28                    MOV CH,byte ptr [EAX]
00408f88  8a 48 01                 MOV CL,byte ptr [EAX + 0x1]
00408f8b  0f b6 40 03              MOVZX EAX,byte ptr [EAX + 0x3]
00408f8f  c1 e1 08                 SHL ECX,0x8
00408f92  0b ca                    OR ECX,EDX
00408f94  c1 e1 08                 SHL ECX,0x8
00408f97  0b c1                    OR EAX,ECX
00408f99  c3                       RET
