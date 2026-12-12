; __RoundMan @ 0x004ad4f9, 114 bytes
004ad4f9  55                       PUSH EBP
004ad4fa  8b ec                    MOV EBP,ESP
004ad4fc  51                       PUSH ECX
004ad4fd  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
004ad501  53                       PUSH EBX
004ad502  56                       PUSH ESI
004ad503  57                       PUSH EDI
004ad504  8b 7d 0c                 MOV EDI,dword ptr [EBP + 0xc]
004ad507  4f                       DEC EDI
004ad508  6a 20                    PUSH 0x20
004ad50a  8d 47 01                 LEA EAX,[EDI + 0x1]
004ad50d  59                       POP ECX
004ad50e  99                       CDQ
004ad50f  f7 f9                    IDIV ECX
004ad511  6a 1f                    PUSH 0x1f
004ad513  5e                       POP ESI
004ad514  2b f2                    SUB ESI,EDX
004ad516  33 d2                    XOR EDX,EDX
004ad518  42                       INC EDX
004ad519  8b ce                    MOV ECX,ESI
004ad51b  d3 e2                    SHL EDX,CL
004ad51d  8b d8                    MOV EBX,EAX
004ad51f  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad522  85 14 98                 TEST dword ptr [EAX + EBX*0x4],EDX
004ad525  74 21                    JZ 0x004ad548
004ad527  8d 4f 01                 LEA ECX,[EDI + 0x1]
004ad52a  51                       PUSH ECX
004ad52b  50                       PUSH EAX
004ad52c  e8 49 ff ff ff           CALL 0x004ad47a
004ad531  85 c0                    TEST EAX,EAX
004ad533  59                       POP ECX
004ad534  59                       POP ECX
004ad535  75 0e                    JNZ 0x004ad545
004ad537  57                       PUSH EDI
004ad538  ff 75 08                 PUSH dword ptr [EBP + 0x8]
004ad53b  e8 6c ff ff ff           CALL 0x004ad4ac
004ad540  59                       POP ECX
004ad541  59                       POP ECX
004ad542  89 45 fc                 MOV dword ptr [EBP + -0x4],EAX
004ad545  8b 45 08                 MOV EAX,dword ptr [EBP + 0x8]
004ad548  83 ca ff                 OR EDX,0xffffffff
004ad54b  8b ce                    MOV ECX,ESI
004ad54d  d3 e2                    SHL EDX,CL
004ad54f  6a 03                    PUSH 0x3
004ad551  59                       POP ECX
004ad552  21 14 98                 AND dword ptr [EAX + EBX*0x4],EDX
004ad555  43                       INC EBX
004ad556  3b d9                    CMP EBX,ECX
004ad558  7d 09                    JGE 0x004ad563
004ad55a  8d 3c 98                 LEA EDI,[EAX + EBX*0x4]
004ad55d  2b cb                    SUB ECX,EBX
004ad55f  33 c0                    XOR EAX,EAX
004ad561  f3 ab                    STOSD.REP ES:EDI
004ad563  8b 45 fc                 MOV EAX,dword ptr [EBP + -0x4]
004ad566  5f                       POP EDI
004ad567  5e                       POP ESI
004ad568  5b                       POP EBX
004ad569  c9                       LEAVE
004ad56a  c3                       RET
