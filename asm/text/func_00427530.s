; FUN_00427530 @ 0x00427530, 131 bytes
00427530  51                       PUSH ECX
00427531  53                       PUSH EBX
00427532  55                       PUSH EBP
00427533  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00427537  56                       PUSH ESI
00427538  57                       PUSH EDI
00427539  8b f0                    MOV ESI,EAX
0042753b  8b f9                    MOV EDI,ECX
0042753d  56                       PUSH ESI
0042753e  e8 fd 51 fe ff           CALL 0x0040c740
00427543  8b d8                    MOV EBX,EAX
00427545  6a 00                    PUSH 0x0
00427547  8d 44 24 18              LEA EAX,[ESP + 0x18]
0042754b  50                       PUSH EAX
0042754c  8b 07                    MOV EAX,dword ptr [EDI]
0042754e  53                       PUSH EBX
0042754f  e8 9c bf ff ff           CALL 0x004234f0
00427554  83 c4 10                 ADD ESP,0x10
00427557  85 c0                    TEST EAX,EAX
00427559  75 52                    JNZ 0x004275ad
0042755b  8b 7c 24 10              MOV EDI,dword ptr [ESP + 0x10]
0042755f  8b c7                    MOV EAX,EDI
00427561  e8 3a 44 fe ff           CALL 0x0040b9a0
00427566  2b f3                    SUB ESI,EBX
00427568  4e                       DEC ESI
00427569  85 ed                    TEST EBP,EBP
0042756b  8d 0c b6                 LEA ECX,[ESI + ESI*0x4]
0042756e  8a 14 01                 MOV DL,byte ptr [ECX + EAX*0x1]
00427571  8b 74 24 18              MOV ESI,dword ptr [ESP + 0x18]
00427575  88 16                    MOV byte ptr [ESI],DL
00427577  74 0c                    JZ 0x00427585
00427579  8d 44 01 01              LEA EAX,[ECX + EAX*0x1 + 0x1]
0042757d  e8 fe 19 fe ff           CALL 0x00408f80
00427582  89 45 00                 MOV dword ptr [EBP],EAX
00427585  57                       PUSH EDI
00427586  e8 f5 fa ff ff           CALL 0x00427080
0042758b  8a 06                    MOV AL,byte ptr [ESI]
0042758d  83 c4 04                 ADD ESP,0x4
00427590  3c 01                    CMP AL,0x1
00427592  72 0c                    JC 0x004275a0
00427594  3c 05                    CMP AL,0x5
00427596  77 08                    JA 0x004275a0
00427598  5f                       POP EDI
00427599  5e                       POP ESI
0042759a  5d                       POP EBP
0042759b  33 c0                    XOR EAX,EAX
0042759d  5b                       POP EBX
0042759e  59                       POP ECX
0042759f  c3                       RET
004275a0  68 d6 ad 00 00           PUSH 0xadd6
004275a5  e8 e6 61 ff ff           CALL 0x0041d790
004275aa  83 c4 04                 ADD ESP,0x4
004275ad  5f                       POP EDI
004275ae  5e                       POP ESI
004275af  5d                       POP EBP
004275b0  5b                       POP EBX
004275b1  59                       POP ECX
004275b2  c3                       RET
