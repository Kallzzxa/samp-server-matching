; ___ascii_stricmp @ 0x004a9560, 78 bytes
004a9560  55                       PUSH EBP
004a9561  8b ec                    MOV EBP,ESP
004a9563  57                       PUSH EDI
004a9564  56                       PUSH ESI
004a9565  53                       PUSH EBX
004a9566  8b 75 0c                 MOV ESI,dword ptr [EBP + 0xc]
004a9569  8b 7d 08                 MOV EDI,dword ptr [EBP + 0x8]
004a956c  b0 ff                    MOV AL,0xff
004a956e  8b ff                    MOV EDI,EDI
004a9570  0a c0                    OR AL,AL
004a9572  74 32                    JZ 0x004a95a6
004a9574  8a 06                    MOV AL,byte ptr [ESI]
004a9576  83 c6 01                 ADD ESI,0x1
004a9579  8a 27                    MOV AH,byte ptr [EDI]
004a957b  83 c7 01                 ADD EDI,0x1
004a957e  38 c4                    CMP AH,AL
004a9580  74 ee                    JZ 0x004a9570
004a9582  2c 41                    SUB AL,0x41
004a9584  3c 1a                    CMP AL,0x1a
004a9586  1a c9                    SBB CL,CL
004a9588  80 e1 20                 AND CL,0x20
004a958b  02 c1                    ADD AL,CL
004a958d  04 41                    ADD AL,0x41
004a958f  86 e0                    XCHG AL,AH
004a9591  2c 41                    SUB AL,0x41
004a9593  3c 1a                    CMP AL,0x1a
004a9595  1a c9                    SBB CL,CL
004a9597  80 e1 20                 AND CL,0x20
004a959a  02 c1                    ADD AL,CL
004a959c  04 41                    ADD AL,0x41
004a959e  38 e0                    CMP AL,AH
004a95a0  74 ce                    JZ 0x004a9570
004a95a2  1a c0                    SBB AL,AL
004a95a4  1c ff                    SBB AL,0xff
004a95a6  0f be c0                 MOVSX EAX,AL
004a95a9  5b                       POP EBX
004a95aa  5e                       POP ESI
004a95ab  5f                       POP EDI
004a95ac  c9                       LEAVE
004a95ad  c3                       RET
