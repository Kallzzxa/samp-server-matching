; FUN_0048a9b0 @ 0x0048a9b0, 186 bytes
0048a9b0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0048a9b4  33 d2                    XOR EDX,EDX
0048a9b6  56                       PUSH ESI
0048a9b7  89 50 34                 MOV dword ptr [EAX + 0x34],EDX
0048a9ba  88 50 1f                 MOV byte ptr [EAX + 0x1f],DL
0048a9bd  89 50 24                 MOV dword ptr [EAX + 0x24],EDX
0048a9c0  e8 cb ff ff ff           CALL 0x0048a990
0048a9c5  8d 70 60                 LEA ESI,[EAX + 0x60]
0048a9c8  8b c2                    MOV EAX,EDX
0048a9ca  83 e0 01                 AND EAX,0x1
0048a9cd  48                       DEC EAX
0048a9ce  f7 d0                    NOT EAX
0048a9d0  25 20 83 b8 ed           AND EAX,0xedb88320
0048a9d5  8b ca                    MOV ECX,EDX
0048a9d7  d1 e9                    SHR ECX,0x1
0048a9d9  33 c1                    XOR EAX,ECX
0048a9db  8b c8                    MOV ECX,EAX
0048a9dd  83 e1 01                 AND ECX,0x1
0048a9e0  49                       DEC ECX
0048a9e1  d1 e8                    SHR EAX,0x1
0048a9e3  f7 d1                    NOT ECX
0048a9e5  81 e1 20 83 b8 ed        AND ECX,0xedb88320
0048a9eb  33 c8                    XOR ECX,EAX
0048a9ed  8b c1                    MOV EAX,ECX
0048a9ef  83 e0 01                 AND EAX,0x1
0048a9f2  48                       DEC EAX
0048a9f3  d1 e9                    SHR ECX,0x1
0048a9f5  f7 d0                    NOT EAX
0048a9f7  25 20 83 b8 ed           AND EAX,0xedb88320
0048a9fc  33 c1                    XOR EAX,ECX
0048a9fe  8b c8                    MOV ECX,EAX
0048aa00  83 e1 01                 AND ECX,0x1
0048aa03  49                       DEC ECX
0048aa04  d1 e8                    SHR EAX,0x1
0048aa06  f7 d1                    NOT ECX
0048aa08  81 e1 20 83 b8 ed        AND ECX,0xedb88320
0048aa0e  33 c8                    XOR ECX,EAX
0048aa10  8b c1                    MOV EAX,ECX
0048aa12  83 e0 01                 AND EAX,0x1
0048aa15  48                       DEC EAX
0048aa16  d1 e9                    SHR ECX,0x1
0048aa18  f7 d0                    NOT EAX
0048aa1a  25 20 83 b8 ed           AND EAX,0xedb88320
0048aa1f  33 c1                    XOR EAX,ECX
0048aa21  8b c8                    MOV ECX,EAX
0048aa23  83 e1 01                 AND ECX,0x1
0048aa26  49                       DEC ECX
0048aa27  f7 d1                    NOT ECX
0048aa29  81 e1 20 83 b8 ed        AND ECX,0xedb88320
0048aa2f  d1 e8                    SHR EAX,0x1
0048aa31  33 c8                    XOR ECX,EAX
0048aa33  8b c1                    MOV EAX,ECX
0048aa35  83 e0 01                 AND EAX,0x1
0048aa38  48                       DEC EAX
0048aa39  d1 e9                    SHR ECX,0x1
0048aa3b  f7 d0                    NOT EAX
0048aa3d  25 20 83 b8 ed           AND EAX,0xedb88320
0048aa42  33 c1                    XOR EAX,ECX
0048aa44  8b c8                    MOV ECX,EAX
0048aa46  83 e1 01                 AND ECX,0x1
0048aa49  49                       DEC ECX
0048aa4a  f7 d1                    NOT ECX
0048aa4c  81 e1 20 83 b8 ed        AND ECX,0xedb88320
0048aa52  d1 e8                    SHR EAX,0x1
0048aa54  33 c8                    XOR ECX,EAX
0048aa56  89 0e                    MOV dword ptr [ESI],ECX
0048aa58  42                       INC EDX
0048aa59  83 c6 04                 ADD ESI,0x4
0048aa5c  81 fa 00 01 00 00        CMP EDX,0x100
0048aa62  0f 82 60 ff ff ff        JC 0x0048a9c8
0048aa68  5e                       POP ESI
0048aa69  c3                       RET
