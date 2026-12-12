; FUN_00416d80 @ 0x00416d80, 60 bytes
00416d80  56                       PUSH ESI
00416d81  8b f0                    MOV ESI,EAX
00416d83  8b 86 0c 02 00 00        MOV EAX,dword ptr [ESI + 0x20c]
00416d89  85 c0                    TEST EAX,EAX
00416d8b  74 2d                    JZ 0x00416dba
00416d8d  8b 8e 00 02 00 00        MOV ECX,dword ptr [ESI + 0x200]
00416d93  85 c9                    TEST ECX,ECX
00416d95  74 23                    JZ 0x00416dba
00416d97  53                       PUSH EBX
00416d98  8b 9e 10 02 00 00        MOV EBX,dword ptr [ESI + 0x210]
00416d9e  57                       PUSH EDI
00416d9f  8b 3e                    MOV EDI,dword ptr [ESI]
00416da1  8b d7                    MOV EDX,EDI
00416da3  e8 08 bd ff ff           CALL 0x00412ab0
00416da8  8b b6 00 02 00 00        MOV ESI,dword ptr [ESI + 0x200]
00416dae  50                       PUSH EAX
00416daf  57                       PUSH EDI
00416db0  e8 3b ff ff ff           CALL 0x00416cf0
00416db5  83 c4 08                 ADD ESP,0x8
00416db8  5f                       POP EDI
00416db9  5b                       POP EBX
00416dba  5e                       POP ESI
00416dbb  c3                       RET
