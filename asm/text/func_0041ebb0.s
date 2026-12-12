; FUN_0041ebb0 @ 0x0041ebb0, 28 bytes
0041ebb0  53                       PUSH EBX
0041ebb1  56                       PUSH ESI
0041ebb2  8b d8                    MOV EBX,EAX
0041ebb4  33 f6                    XOR ESI,ESI
0041ebb6  46                       INC ESI
0041ebb7  57                       PUSH EDI
0041ebb8  8b c6                    MOV EAX,ESI
0041ebba  33 c9                    XOR ECX,ECX
0041ebbc  e8 bf fd ff ff           CALL 0x0041e980
0041ebc1  83 c4 04                 ADD ESP,0x4
0041ebc4  83 f8 ff                 CMP EAX,-0x1
0041ebc7  74 ed                    JZ 0x0041ebb6
0041ebc9  5e                       POP ESI
0041ebca  5b                       POP EBX
0041ebcb  c3                       RET
