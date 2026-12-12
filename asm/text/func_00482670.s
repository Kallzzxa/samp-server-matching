; FUN_00482670 @ 0x00482670, 93 bytes
00482670  8b 01                    MOV EAX,dword ptr [ECX]
00482672  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
00482675  84 d2                    TEST DL,DL
00482677  74 06                    JZ 0x0048267f
00482679  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
0048267c  89 01                    MOV dword ptr [ECX],EAX
0048267e  c3                       RET
0048267f  8b 10                    MOV EDX,dword ptr [EAX]
00482681  53                       PUSH EBX
00482682  8a 5a 15                 MOV BL,byte ptr [EDX + 0x15]
00482685  84 db                    TEST BL,BL
00482687  75 1a                    JNZ 0x004826a3
00482689  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
0048268c  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
0048268f  84 db                    TEST BL,BL
00482691  75 0c                    JNZ 0x0048269f
00482693  8b d0                    MOV EDX,EAX
00482695  8b 42 08                 MOV EAX,dword ptr [EDX + 0x8]
00482698  8a 58 15                 MOV BL,byte ptr [EAX + 0x15]
0048269b  84 db                    TEST BL,BL
0048269d  74 f4                    JZ 0x00482693
0048269f  89 11                    MOV dword ptr [ECX],EDX
004826a1  5b                       POP EBX
004826a2  c3                       RET
004826a3  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004826a6  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
004826a9  84 d2                    TEST DL,DL
004826ab  75 1e                    JNZ 0x004826cb
004826ad  8d 49 00                 LEA ECX,[ECX]
004826b0  8b 11                    MOV EDX,dword ptr [ECX]
004826b2  3b 10                    CMP EDX,dword ptr [EAX]
004826b4  75 0c                    JNZ 0x004826c2
004826b6  89 01                    MOV dword ptr [ECX],EAX
004826b8  8b 40 04                 MOV EAX,dword ptr [EAX + 0x4]
004826bb  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
004826be  84 d2                    TEST DL,DL
004826c0  74 ee                    JZ 0x004826b0
004826c2  8a 50 15                 MOV DL,byte ptr [EAX + 0x15]
004826c5  84 d2                    TEST DL,DL
004826c7  75 02                    JNZ 0x004826cb
004826c9  89 01                    MOV dword ptr [ECX],EAX
004826cb  5b                       POP EBX
004826cc  c3                       RET
