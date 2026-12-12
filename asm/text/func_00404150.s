; FUN_00404150 @ 0x00404150, 93 bytes
00404150  83 f8 08                 CMP EAX,0x8
00404153  74 3d                    JZ 0x00404192
00404155  83 f8 0d                 CMP EAX,0xd
00404158  74 1d                    JZ 0x00404177
0040415a  0f be c0                 MOVSX EAX,AL
0040415d  50                       PUSH EAX
0040415e  e8 02 b4 09 00           CALL 0x0049f565
00404163  8b 06                    MOV EAX,dword ptr [ESI]
00404165  83 c4 04                 ADD ESP,0x4
00404168  40                       INC EAX
00404169  68 38 be 4e 00           PUSH 0x4ebe38
0040416e  89 06                    MOV dword ptr [ESI],EAX
00404170  e8 bf b1 09 00           CALL 0x0049f334
00404175  59                       POP ECX
00404176  c3                       RET
00404177  6a 0a                    PUSH 0xa
00404179  e8 e7 b3 09 00           CALL 0x0049f565
0040417e  8b 06                    MOV EAX,dword ptr [ESI]
00404180  83 c4 04                 ADD ESP,0x4
00404183  40                       INC EAX
00404184  68 38 be 4e 00           PUSH 0x4ebe38
00404189  89 06                    MOV dword ptr [ESI],EAX
0040418b  e8 a4 b1 09 00           CALL 0x0049f334
00404190  59                       POP ECX
00404191  c3                       RET
00404192  6a 08                    PUSH 0x8
00404194  e8 cc b3 09 00           CALL 0x0049f565
00404199  8b 06                    MOV EAX,dword ptr [ESI]
0040419b  83 c4 04                 ADD ESP,0x4
0040419e  48                       DEC EAX
0040419f  68 38 be 4e 00           PUSH 0x4ebe38
004041a4  89 06                    MOV dword ptr [ESI],EAX
004041a6  e8 89 b1 09 00           CALL 0x0049f334
004041ab  59                       POP ECX
004041ac  c3                       RET
