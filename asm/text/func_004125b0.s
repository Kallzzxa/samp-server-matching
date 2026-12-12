; FUN_004125b0 @ 0x004125b0, 87 bytes
004125b0  56                       PUSH ESI
004125b1  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
004125b5  85 f6                    TEST ESI,ESI
004125b7  7e 4a                    JLE 0x00412603
004125b9  81 fe 00 ff ff 7f        CMP ESI,0x7fffff00
004125bf  7d 42                    JGE 0x00412603
004125c1  a1 28 a1 4c 00           MOV EAX,[0x004ca128]
004125c6  85 c0                    TEST EAX,EAX
004125c8  74 2d                    JZ 0x004125f7
004125ca  a1 30 d5 4e 00           MOV EAX,[0x004ed530]
004125cf  53                       PUSH EBX
004125d0  50                       PUSH EAX
004125d1  e8 7a 58 ff ff           CALL 0x00407e50
004125d6  8d 5c 24 10              LEA EBX,[ESP + 0x10]
004125da  8b c6                    MOV EAX,ESI
004125dc  e8 2f ff ff ff           CALL 0x00412510
004125e1  8b 0d 30 d5 4e 00        MOV ECX,dword ptr [0x004ed530]
004125e7  51                       PUSH ECX
004125e8  e8 a3 58 ff ff           CALL 0x00407e90
004125ed  8b 44 24 14              MOV EAX,dword ptr [ESP + 0x14]
004125f1  83 c4 08                 ADD ESP,0x8
004125f4  5b                       POP EBX
004125f5  5e                       POP ESI
004125f6  c3                       RET
004125f7  56                       PUSH ESI
004125f8  ff 15 40 a1 4c 00        CALL dword ptr [0x004ca140]
004125fe  83 c4 04                 ADD ESP,0x4
00412601  5e                       POP ESI
00412602  c3                       RET
00412603  33 c0                    XOR EAX,EAX
00412605  5e                       POP ESI
00412606  c3                       RET
