; FUN_004a89b5 @ 0x004a89b5, 23 bytes
004a89b5  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
004a89b9  81 e2 00 03 00 00        AND EDX,0x300
004a89bf  83 ca 7f                 OR EDX,0x7f
004a89c2  66 89 54 24 06           MOV word ptr [ESP + 0x6],DX
004a89c7  d9 6c 24 06              FLDCW word ptr [ESP + 0x6]
004a89cb  c3                       RET
