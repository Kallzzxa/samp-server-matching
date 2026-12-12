; FUN_00405950 @ 0x00405950, 125 bytes
00405950  51                       PUSH ECX
00405951  8b 54 24 08              MOV EDX,dword ptr [ESP + 0x8]
00405955  53                       PUSH EBX
00405956  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
0040595a  8b 4b 08                 MOV ECX,dword ptr [EBX + 0x8]
0040595d  8d 44 24 10              LEA EAX,[ESP + 0x10]
00405961  50                       PUSH EAX
00405962  51                       PUSH ECX
00405963  52                       PUSH EDX
00405964  e8 97 d7 ff ff           CALL 0x00403100
00405969  8b 44 24 1c              MOV EAX,dword ptr [ESP + 0x1c]
0040596d  83 c4 0c                 ADD ESP,0xc
00405970  85 c0                    TEST EAX,EAX
00405972  74 52                    JZ 0x004059c6
00405974  56                       PUSH ESI
00405975  57                       PUSH EDI
00405976  8b 7b 0c                 MOV EDI,dword ptr [EBX + 0xc]
00405979  33 f6                    XOR ESI,ESI
0040597b  85 ff                    TEST EDI,EDI
0040597d  7e 40                    JLE 0x004059bf
0040597f  90                       NOP
00405980  8b 43 04                 MOV EAX,dword ptr [EBX + 0x4]
00405983  50                       PUSH EAX
00405984  6a 01                    PUSH 0x1
00405986  8d 4c 24 14              LEA ECX,[ESP + 0x14]
0040598a  6a 04                    PUSH 0x4
0040598c  51                       PUSH ECX
0040598d  e8 b4 a5 09 00           CALL 0x0049ff46
00405992  83 c4 10                 ADD ESP,0x10
00405995  83 f8 01                 CMP EAX,0x1
00405998  75 25                    JNZ 0x004059bf
0040599a  8d 54 24 0c              LEA EDX,[ESP + 0xc]
0040599e  52                       PUSH EDX
0040599f  e8 7c b6 ff ff           CALL 0x00401020
004059a4  8b 00                    MOV EAX,dword ptr [EAX]
004059a6  8b 4c 24 1c              MOV ECX,dword ptr [ESP + 0x1c]
004059aa  89 01                    MOV dword ptr [ECX],EAX
004059ac  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
004059b0  83 c2 04                 ADD EDX,0x4
004059b3  83 c4 04                 ADD ESP,0x4
004059b6  46                       INC ESI
004059b7  3b f7                    CMP ESI,EDI
004059b9  89 54 24 18              MOV dword ptr [ESP + 0x18],EDX
004059bd  7c c1                    JL 0x00405980
004059bf  5f                       POP EDI
004059c0  8b c6                    MOV EAX,ESI
004059c2  5e                       POP ESI
004059c3  5b                       POP EBX
004059c4  59                       POP ECX
004059c5  c3                       RET
004059c6  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004059ca  5b                       POP EBX
004059cb  59                       POP ECX
004059cc  c3                       RET
