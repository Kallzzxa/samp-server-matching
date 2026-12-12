; FUN_0048dd50 @ 0x0048dd50, 58 bytes
0048dd50  8b 43 68                 MOV EAX,dword ptr [EBX + 0x68]
0048dd53  85 c0                    TEST EAX,EAX
0048dd55  56                       PUSH ESI
0048dd56  57                       PUSH EDI
0048dd57  c7 43 6c 01 00 00 00     MOV dword ptr [EBX + 0x6c],0x1
0048dd5e  74 0f                    JZ 0x0048dd6f
0048dd60  8b 43 58                 MOV EAX,dword ptr [EBX + 0x58]
0048dd63  23 c1                    AND EAX,ECX
0048dd65  50                       PUSH EAX
0048dd66  53                       PUSH EBX
0048dd67  e8 e4 fe ff ff           CALL 0x0048dc50
0048dd6c  83 c4 08                 ADD ESP,0x8
0048dd6f  8d b3 98 00 00 00        LEA ESI,[EBX + 0x98]
0048dd75  8b fe                    MOV EDI,ESI
0048dd77  e8 34 e1 ff ff           CALL 0x0048beb0
0048dd7c  e8 4f e0 ff ff           CALL 0x0048bdd0
0048dd81  5f                       POP EDI
0048dd82  8b cb                    MOV ECX,EBX
0048dd84  5e                       POP ESI
0048dd85  e9 76 ff ff ff           JMP 0x0048dd00
