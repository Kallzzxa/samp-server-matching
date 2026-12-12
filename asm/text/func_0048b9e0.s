; FUN_0048b9e0 @ 0x0048b9e0, 108 bytes
0048b9e0  8b 44 24 08              MOV EAX,dword ptr [ESP + 0x8]
0048b9e4  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0048b9e8  c7 00 f0 ac 48 00        MOV dword ptr [EAX],0x48acf0
0048b9ee  c7 40 04 40 a8 48 00     MOV dword ptr [EAX + 0x4],0x48a840
0048b9f5  c7 40 08 30 a8 48 00     MOV dword ptr [EAX + 0x8],0x48a830
0048b9fc  8a 51 1d                 MOV DL,byte ptr [ECX + 0x1d]
0048b9ff  84 d2                    TEST DL,DL
0048ba01  75 0f                    JNZ 0x0048ba12
0048ba03  c7 40 0c 60 b5 48 00     MOV dword ptr [EAX + 0xc],0x48b560
0048ba0a  c7 40 10 30 b9 48 00     MOV dword ptr [EAX + 0x10],0x48b930
0048ba11  c3                       RET
0048ba12  8b 49 48                 MOV ECX,dword ptr [ECX + 0x48]
0048ba15  83 f9 02                 CMP ECX,0x2
0048ba18  75 0f                    JNZ 0x0048ba29
0048ba1a  c7 40 0c 80 b1 48 00     MOV dword ptr [EAX + 0xc],0x48b180
0048ba21  c7 40 10 10 b7 48 00     MOV dword ptr [EAX + 0x10],0x48b710
0048ba28  c3                       RET
0048ba29  83 f9 03                 CMP ECX,0x3
0048ba2c  75 0f                    JNZ 0x0048ba3d
0048ba2e  c7 40 0c 10 b2 48 00     MOV dword ptr [EAX + 0xc],0x48b210
0048ba35  c7 40 10 a0 b7 48 00     MOV dword ptr [EAX + 0x10],0x48b7a0
0048ba3c  c3                       RET
0048ba3d  c7 40 0c a0 b3 48 00     MOV dword ptr [EAX + 0xc],0x48b3a0
0048ba44  c7 40 10 50 b8 48 00     MOV dword ptr [EAX + 0x10],0x48b850
0048ba4b  c3                       RET
