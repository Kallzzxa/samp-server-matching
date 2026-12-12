; FUN_0042fc60 @ 0x0042fc60, 36 bytes
0042fc60  53                       PUSH EBX
0042fc61  50                       PUSH EAX
0042fc62  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
0042fc66  51                       PUSH ECX
0042fc67  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0042fc6b  8d 5e 08                 LEA EBX,[ESI + 0x8]
0042fc6e  e8 ed e7 ff ff           CALL 0x0042e460
0042fc73  83 c4 08                 ADD ESP,0x8
0042fc76  83 f8 12                 CMP EAX,0x12
0042fc79  5b                       POP EBX
0042fc7a  75 07                    JNZ 0x0042fc83
0042fc7c  56                       PUSH ESI
0042fc7d  e8 8e ed ff ff           CALL 0x0042ea10
0042fc82  59                       POP ECX
0042fc83  c3                       RET
