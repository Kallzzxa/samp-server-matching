; FUN_0042ef80 @ 0x0042ef80, 65 bytes
0042ef80  85 c0                    TEST EAX,EAX
0042ef82  57                       PUSH EDI
0042ef83  74 38                    JZ 0x0042efbd
0042ef85  8b 0e                    MOV ECX,dword ptr [ESI]
0042ef87  8b 51 08                 MOV EDX,dword ptr [ECX + 0x8]
0042ef8a  8b 52 0c                 MOV EDX,dword ptr [EDX + 0xc]
0042ef8d  8b 38                    MOV EDI,dword ptr [EAX]
0042ef8f  51                       PUSH ECX
0042ef90  8a 4a 49                 MOV CL,byte ptr [EDX + 0x49]
0042ef93  e8 78 ff ff ff           CALL 0x0042ef10
0042ef98  83 c4 04                 ADD ESP,0x4
0042ef9b  85 c0                    TEST EAX,EAX
0042ef9d  75 1e                    JNZ 0x0042efbd
0042ef9f  57                       PUSH EDI
0042efa0  68 64 7f 4b 00           PUSH 0x4b7f64
0042efa5  8b fe                    MOV EDI,ESI
0042efa7  e8 54 9b fe ff           CALL 0x00418b00
0042efac  8b 46 40                 MOV EAX,dword ptr [ESI + 0x40]
0042efaf  83 c4 08                 ADD ESP,0x8
0042efb2  40                       INC EAX
0042efb3  89 46 40                 MOV dword ptr [ESI + 0x40],EAX
0042efb6  b8 01 00 00 00           MOV EAX,0x1
0042efbb  5f                       POP EDI
0042efbc  c3                       RET
0042efbd  33 c0                    XOR EAX,EAX
0042efbf  5f                       POP EDI
0042efc0  c3                       RET
