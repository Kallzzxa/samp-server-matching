; FUN_0042fd10 @ 0x0042fd10, 82 bytes
0042fd10  85 f6                    TEST ESI,ESI
0042fd12  74 48                    JZ 0x0042fd5c
0042fd14  8b 46 2c                 MOV EAX,dword ptr [ESI + 0x2c]
0042fd17  85 c0                    TEST EAX,EAX
0042fd19  74 24                    JZ 0x0042fd3f
0042fd1b  0f b7 46 30              MOVZX EAX,word ptr [ESI + 0x30]
0042fd1f  3b f8                    CMP EDI,EAX
0042fd21  7d 1c                    JGE 0x0042fd3f
0042fd23  85 ff                    TEST EDI,EDI
0042fd25  7c 18                    JL 0x0042fd3f
0042fd27  8b 0e                    MOV ECX,dword ptr [ESI]
0042fd29  8b 51 44                 MOV EDX,dword ptr [ECX + 0x44]
0042fd2c  52                       PUSH EDX
0042fd2d  e8 1e 81 fd ff           CALL 0x00407e50
0042fd32  8b 4e 2c                 MOV ECX,dword ptr [ESI + 0x2c]
0042fd35  8d 04 bf                 LEA EAX,[EDI + EDI*0x4]
0042fd38  83 c4 04                 ADD ESP,0x4
0042fd3b  8d 04 c1                 LEA EAX,[ECX + EAX*0x8]
0042fd3e  c3                       RET
0042fd3f  8b 06                    MOV EAX,dword ptr [ESI]
0042fd41  85 c0                    TEST EAX,EAX
0042fd43  74 17                    JZ 0x0042fd5c
0042fd45  8b 50 44                 MOV EDX,dword ptr [EAX + 0x44]
0042fd48  52                       PUSH EDX
0042fd49  e8 02 81 fd ff           CALL 0x00407e50
0042fd4e  8b 06                    MOV EAX,dword ptr [ESI]
0042fd50  6a 00                    PUSH 0x0
0042fd52  6a 19                    PUSH 0x19
0042fd54  e8 37 fc ff ff           CALL 0x0042f990
0042fd59  83 c4 0c                 ADD ESP,0xc
0042fd5c  b8 28 30 4b 00           MOV EAX,0x4b3028
0042fd61  c3                       RET
