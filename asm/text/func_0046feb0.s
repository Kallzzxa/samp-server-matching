; FUN_0046feb0 @ 0x0046feb0, 56 bytes
0046feb0  8b 0d 38 c4 4f 00        mov    ecx,DWORD PTR ds:0x4fc438
0046feb6  6a 00                    push   0x0
0046feb8  e8 63 36 02 00           call   0x493520
0046febd  85 c0                    test   eax,eax
0046febf  74 0d                    je     0x46fece
0046fec1  c7 05 54 c4 4f 00 01 00 00 00 mov    DWORD PTR ds:0x4fc454,0x1
0046fecb  33 c0                    xor    eax,eax
0046fecd  c3                       ret
0046fece  68 94 e4 4b 00           push   0x4be494
0046fed3  e8 c8 20 02 00           call   0x491fa0
0046fed8  83 c4 04                 add    esp,0x4
0046fedb  e8 13 3f 03 00           call   0x4a3df3
0046fee0  6a 01                    push   0x1
0046fee2  e8 6b 2a 03 00           call   0x4a2952
0046fee7  cc                       int3
