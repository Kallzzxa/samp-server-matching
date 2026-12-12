; FUN_0045cb80 @ 0x0045cb80, 86 bytes
0045cb80  56                       PUSH ESI
0045cb81  8b f1                    MOV ESI,ECX
0045cb83  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
0045cb86  85 c0                    TEST EAX,EAX
0045cb88  74 48                    JZ 0x0045cbd2
0045cb8a  3d 00 02 00 00           CMP EAX,0x200
0045cb8f  76 3a                    JBE 0x0045cbcb
0045cb91  8a 44 24 08              MOV AL,byte ptr [ESP + 0x8]
0045cb95  84 c0                    TEST AL,AL
0045cb97  75 32                    JNZ 0x0045cbcb
0045cb99  8b 06                    MOV EAX,dword ptr [ESI]
0045cb9b  85 c0                    TEST EAX,EAX
0045cb9d  74 1f                    JZ 0x0045cbbe
0045cb9f  8b 48 fc                 MOV ECX,dword ptr [EAX + -0x4]
0045cba2  57                       PUSH EDI
0045cba3  8d 78 fc                 LEA EDI,[EAX + -0x4]
0045cba6  68 b0 e1 44 00           PUSH 0x44e1b0
0045cbab  51                       PUSH ECX
0045cbac  6a 04                    PUSH 0x4
0045cbae  50                       PUSH EAX
0045cbaf  e8 f4 4c 04 00           CALL 0x004a18a8
0045cbb4  57                       PUSH EDI
0045cbb5  e8 ae 47 04 00           CALL 0x004a1368
0045cbba  83 c4 04                 ADD ESP,0x4
0045cbbd  5f                       POP EDI
0045cbbe  c7 46 08 00 00 00 00     MOV dword ptr [ESI + 0x8],0x0
0045cbc5  c7 06 00 00 00 00        MOV dword ptr [ESI],0x0
0045cbcb  c7 46 04 00 00 00 00     MOV dword ptr [ESI + 0x4],0x0
0045cbd2  5e                       POP ESI
0045cbd3  c2 04 00                 RET 0x4
