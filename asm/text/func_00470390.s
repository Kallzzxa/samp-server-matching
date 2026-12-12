; FUN_00470390 @ 0x00470390, 137 bytes
00470390  57                       PUSH EDI
00470391  8b 7c 24 0c              MOV EDI,dword ptr [ESP + 0xc]
00470395  8b 47 04                 MOV EAX,dword ptr [EDI + 0x4]
00470398  3d 90 01 00 00           CMP EAX,0x190
0047039d  8b 4f 08                 MOV ECX,dword ptr [EDI + 0x8]
004703a0  7c 73                    JL 0x00470415
004703a2  3d 63 02 00 00           CMP EAX,0x263
004703a7  7f 6c                    JG 0x00470415
004703a9  56                       PUSH ESI
004703aa  51                       PUSH ECX
004703ab  50                       PUSH EAX
004703ac  e8 ef 8e 01 00           CALL 0x004892a0
004703b1  8b f0                    MOV ESI,EAX
004703b3  83 c4 08                 ADD ESP,0x8
004703b6  85 f6                    TEST ESI,ESI
004703b8  75 03                    JNZ 0x004703bd
004703ba  5e                       POP ESI
004703bb  5f                       POP EDI
004703bc  c3                       RET
004703bd  8b 4f 0c                 MOV ECX,dword ptr [EDI + 0xc]
004703c0  53                       PUSH EBX
004703c1  8b 5c 24 10              MOV EBX,dword ptr [ESP + 0x10]
004703c5  8d 44 24 14              LEA EAX,[ESP + 0x14]
004703c9  50                       PUSH EAX
004703ca  51                       PUSH ECX
004703cb  53                       PUSH EBX
004703cc  e8 2f 2d f9 ff           CALL 0x00403100
004703d1  8b 16                    MOV EDX,dword ptr [ESI]
004703d3  8b 44 24 20              MOV EAX,dword ptr [ESP + 0x20]
004703d7  8d 4c 24 20              LEA ECX,[ESP + 0x20]
004703db  89 10                    MOV dword ptr [EAX],EDX
004703dd  8b 57 10                 MOV EDX,dword ptr [EDI + 0x10]
004703e0  51                       PUSH ECX
004703e1  52                       PUSH EDX
004703e2  53                       PUSH EBX
004703e3  e8 18 2d f9 ff           CALL 0x00403100
004703e8  8b 46 04                 MOV EAX,dword ptr [ESI + 0x4]
004703eb  8b 4c 24 2c              MOV ECX,dword ptr [ESP + 0x2c]
004703ef  8d 54 24 2c              LEA EDX,[ESP + 0x2c]
004703f3  89 01                    MOV dword ptr [ECX],EAX
004703f5  8b 47 14                 MOV EAX,dword ptr [EDI + 0x14]
004703f8  52                       PUSH EDX
004703f9  50                       PUSH EAX
004703fa  53                       PUSH EBX
004703fb  e8 00 2d f9 ff           CALL 0x00403100
00470400  8b 4e 08                 MOV ECX,dword ptr [ESI + 0x8]
00470403  8b 54 24 38              MOV EDX,dword ptr [ESP + 0x38]
00470407  83 c4 24                 ADD ESP,0x24
0047040a  5b                       POP EBX
0047040b  5e                       POP ESI
0047040c  89 0a                    MOV dword ptr [EDX],ECX
0047040e  b8 01 00 00 00           MOV EAX,0x1
00470413  5f                       POP EDI
00470414  c3                       RET
00470415  33 c0                    XOR EAX,EAX
00470417  5f                       POP EDI
00470418  c3                       RET
