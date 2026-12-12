; FUN_00414010 @ 0x00414010, 220 bytes
00414010  83 ec 0c                 SUB ESP,0xc
00414013  8a 46 16                 MOV AL,byte ptr [ESI + 0x16]
00414016  84 c0                    TEST AL,AL
00414018  53                       PUSH EBX
00414019  57                       PUSH EDI
0041401a  c7 44 24 08 00 00 00 00  MOV dword ptr [ESP + 0x8],0x0
00414022  74 08                    JZ 0x0041402c
00414024  8b 46 18                 MOV EAX,dword ptr [ESI + 0x18]
00414027  e9 a4 00 00 00           JMP 0x004140d0
0041402c  33 db                    XOR EBX,EBX
0041402e  33 ff                    XOR EDI,EDI
00414030  8b ce                    MOV ECX,ESI
00414032  89 5c 24 0c              MOV dword ptr [ESP + 0xc],EBX
00414036  89 7c 24 10              MOV dword ptr [ESP + 0x10],EDI
0041403a  e8 61 74 ff ff           CALL 0x0040b4a0
0041403f  85 c0                    TEST EAX,EAX
00414041  74 1e                    JZ 0x00414061
00414043  8a 46 0e                 MOV AL,byte ptr [ESI + 0xe]
00414046  84 c0                    TEST AL,AL
00414048  74 17                    JZ 0x00414061
0041404a  8b 86 ac 00 00 00        MOV EAX,dword ptr [ESI + 0xac]
00414050  8d 54 24 08              LEA EDX,[ESP + 0x8]
00414054  e8 f7 80 ff ff           CALL 0x0040c150
00414059  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0041405d  85 c0                    TEST EAX,EAX
0041405f  75 5e                    JNZ 0x004140bf
00414061  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
00414064  83 38 00                 CMP dword ptr [EAX],0x0
00414067  74 46                    JZ 0x004140af
00414069  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0041406d  e8 ce 3a ff ff           CALL 0x00407b40
00414072  85 c0                    TEST EAX,EAX
00414074  74 0f                    JZ 0x00414085
00414076  56                       PUSH ESI
00414077  e8 34 74 ff ff           CALL 0x0040b4b0
0041407c  83 c4 04                 ADD ESP,0x4
0041407f  5f                       POP EDI
00414080  5b                       POP EBX
00414081  83 c4 0c                 ADD ESP,0xc
00414084  c3                       RET
00414085  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
00414089  85 ff                    TEST EDI,EDI
0041408b  8b 5c 24 0c              MOV EBX,dword ptr [ESP + 0xc]
0041408f  7c 1e                    JL 0x004140af
00414091  7f 04                    JG 0x00414097
00414093  85 db                    TEST EBX,EBX
00414095  76 18                    JBE 0x004140af
00414097  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
0041409d  99                       CDQ
0041409e  3b fa                    CMP EDI,EDX
004140a0  7f 0d                    JG 0x004140af
004140a2  7c 04                    JL 0x004140a8
004140a4  3b d8                    CMP EBX,EAX
004140a6  73 07                    JNC 0x004140af
004140a8  b8 01 00 00 00           MOV EAX,0x1
004140ad  eb 10                    JMP 0x004140bf
004140af  8b 86 84 00 00 00        MOV EAX,dword ptr [ESI + 0x84]
004140b5  99                       CDQ
004140b6  52                       PUSH EDX
004140b7  50                       PUSH EAX
004140b8  57                       PUSH EDI
004140b9  53                       PUSH EBX
004140ba  e8 51 cc 08 00           CALL 0x004a0d10
004140bf  8a 4e 0e                 MOV CL,byte ptr [ESI + 0xe]
004140c2  84 c9                    TEST CL,CL
004140c4  74 0a                    JZ 0x004140d0
004140c6  89 46 18                 MOV dword ptr [ESI + 0x18],EAX
004140c9  89 46 20                 MOV dword ptr [ESI + 0x20],EAX
004140cc  c6 46 16 01              MOV byte ptr [ESI + 0x16],0x1
004140d0  3b 86 88 00 00 00        CMP EAX,dword ptr [ESI + 0x88]
004140d6  76 06                    JBE 0x004140de
004140d8  89 86 88 00 00 00        MOV dword ptr [ESI + 0x88],EAX
004140de  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
004140e2  5f                       POP EDI
004140e3  89 01                    MOV dword ptr [ECX],EAX
004140e5  33 c0                    XOR EAX,EAX
004140e7  5b                       POP EBX
004140e8  83 c4 0c                 ADD ESP,0xc
004140eb  c3                       RET
