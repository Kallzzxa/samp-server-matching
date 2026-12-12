; FUN_0040d750 @ 0x0040d750, 102 bytes
0040d750  51                       PUSH ECX
0040d751  56                       PUSH ESI
0040d752  8b f1                    MOV ESI,ECX
0040d754  85 f6                    TEST ESI,ESI
0040d756  74 5b                    JZ 0x0040d7b3
0040d758  85 c0                    TEST EAX,EAX
0040d75a  74 57                    JZ 0x0040d7b3
0040d75c  55                       PUSH EBP
0040d75d  57                       PUSH EDI
0040d75e  8b 7e 10                 MOV EDI,dword ptr [ESI + 0x10]
0040d761  8a 4f 1e                 MOV CL,byte ptr [EDI + 0x1e]
0040d764  8d 14 80                 LEA EDX,[EAX + EAX*0x4]
0040d767  8d 2c d6                 LEA EBP,[ESI + EDX*0x8]
0040d76a  3b f5                    CMP ESI,EBP
0040d76c  88 4c 24 0f              MOV byte ptr [ESP + 0xf],CL
0040d770  73 38                    JNC 0x0040d7aa
0040d772  66 f7 46 1c 60 24        TEST word ptr [ESI + 0x1c],0x2460
0040d778  74 0b                    JZ 0x0040d785
0040d77a  56                       PUSH ESI
0040d77b  e8 d0 fa ff ff           CALL 0x0040d250
0040d780  83 c4 04                 ADD ESP,0x4
0040d783  eb 18                    JMP 0x0040d79d
0040d785  8b 46 24                 MOV EAX,dword ptr [ESI + 0x24]
0040d788  85 c0                    TEST EAX,EAX
0040d78a  74 11                    JZ 0x0040d79d
0040d78c  50                       PUSH EAX
0040d78d  57                       PUSH EDI
0040d78e  e8 9d a9 ff ff           CALL 0x00408130
0040d793  83 c4 08                 ADD ESP,0x8
0040d796  c7 46 24 00 00 00 00     MOV dword ptr [ESI + 0x24],0x0
0040d79d  66 c7 46 1c 01 00        MOV word ptr [ESI + 0x1c],0x1
0040d7a3  83 c6 28                 ADD ESI,0x28
0040d7a6  3b f5                    CMP ESI,EBP
0040d7a8  72 c8                    JC 0x0040d772
0040d7aa  8a 44 24 0f              MOV AL,byte ptr [ESP + 0xf]
0040d7ae  88 47 1e                 MOV byte ptr [EDI + 0x1e],AL
0040d7b1  5f                       POP EDI
0040d7b2  5d                       POP EBP
0040d7b3  5e                       POP ESI
0040d7b4  59                       POP ECX
0040d7b5  c3                       RET
