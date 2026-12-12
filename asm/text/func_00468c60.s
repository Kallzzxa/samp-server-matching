; FUN_00468c60 @ 0x00468c60, 23 bytes
00468c60  8a 44 24 04              MOV AL,byte ptr [ESP + 0x4]
00468c64  3c 60                    CMP AL,0x60
00468c66  7e 0b                    JLE 0x00468c73
00468c68  3c 7b                    CMP AL,0x7b
00468c6a  7d 07                    JGE 0x00468c73
00468c6c  0f be c0                 MOVSX EAX,AL
00468c6f  83 e8 20                 SUB EAX,0x20
00468c72  c3                       RET
00468c73  0f be c0                 MOVSX EAX,AL
00468c76  c3                       RET
