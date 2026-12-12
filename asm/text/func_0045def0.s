; FUN_0045def0 @ 0x0045def0, 135 bytes
0045def0  53                       PUSH EBX
0045def1  8b 5c 24 08              MOV EBX,dword ptr [ESP + 0x8]
0045def5  56                       PUSH ESI
0045def6  8b f1                    MOV ESI,ECX
0045def8  8a 4b 10                 MOV CL,byte ptr [EBX + 0x10]
0045defb  80 f9 20                 CMP CL,0x20
0045defe  73 72                    JNC 0x0045df72
0045df00  8b 56 04                 MOV EDX,dword ptr [ESI + 0x4]
0045df03  0f b6 c1                 MOVZX EAX,CL
0045df06  3b c2                    CMP EAX,EDX
0045df08  73 18                    JNC 0x0045df22
0045df0a  8b 16                    MOV EDX,dword ptr [ESI]
0045df0c  8b 04 82                 MOV EAX,dword ptr [EDX + EAX*0x4]
0045df0f  85 c0                    TEST EAX,EAX
0045df11  74 0f                    JZ 0x0045df22
0045df13  83 38 00                 CMP dword ptr [EAX],0x0
0045df16  74 41                    JZ 0x0045df59
0045df18  51                       PUSH ECX
0045df19  8b ce                    MOV ECX,ESI
0045df1b  e8 50 e5 ff ff           CALL 0x0045c470
0045df20  eb 37                    JMP 0x0045df59
0045df22  57                       PUSH EDI
0045df23  6a 0c                    PUSH 0xc
0045df25  e8 c7 33 04 00           CALL 0x004a12f1
0045df2a  8b f8                    MOV EDI,EAX
0045df2c  83 c4 04                 ADD ESP,0x4
0045df2f  85 ff                    TEST EDI,EDI
0045df31  74 0b                    JZ 0x0045df3e
0045df33  8b cf                    MOV ECX,EDI
0045df35  e8 26 d7 ff ff           CALL 0x0045b660
0045df3a  8b c7                    MOV EAX,EDI
0045df3c  eb 02                    JMP 0x0045df40
0045df3e  33 c0                    XOR EAX,EAX
0045df40  0f b6 4b 10              MOVZX ECX,byte ptr [EBX + 0x10]
0045df44  51                       PUSH ECX
0045df45  6a 00                    PUSH 0x0
0045df47  50                       PUSH EAX
0045df48  8b ce                    MOV ECX,ESI
0045df4a  e8 c1 d3 ff ff           CALL 0x0045b310
0045df4f  0f b6 53 10              MOVZX EDX,byte ptr [EBX + 0x10]
0045df53  8b 06                    MOV EAX,dword ptr [ESI]
0045df55  8b 04 90                 MOV EAX,dword ptr [EAX + EDX*0x4]
0045df58  5f                       POP EDI
0045df59  8b 48 04                 MOV ECX,dword ptr [EAX + 0x4]
0045df5c  85 c9                    TEST ECX,ECX
0045df5e  74 06                    JZ 0x0045df66
0045df60  8b 49 04                 MOV ECX,dword ptr [ECX + 0x4]
0045df63  89 48 08                 MOV dword ptr [EAX + 0x8],ECX
0045df66  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0045df6a  52                       PUSH EDX
0045df6b  8b c8                    MOV ECX,EAX
0045df6d  e8 fe d6 ff ff           CALL 0x0045b670
0045df72  5e                       POP ESI
0045df73  5b                       POP EBX
0045df74  c2 04 00                 RET 0x4
