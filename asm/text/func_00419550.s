; FUN_00419550 @ 0x00419550, 83 bytes
00419550  8a 4e 0b                 MOV CL,byte ptr [ESI + 0xb]
00419553  33 c0                    XOR EAX,EAX
00419555  84 c9                    TEST CL,CL
00419557  75 3f                    JNZ 0x00419598
00419559  8b 8e ac 00 00 00        MOV ECX,dword ptr [ESI + 0xac]
0041955f  85 c9                    TEST ECX,ECX
00419561  8d 96 ac 00 00 00        LEA EDX,[ESI + 0xac]
00419567  75 2f                    JNZ 0x00419598
00419569  8b c6                    MOV EAX,ESI
0041956b  e8 f0 24 ff ff           CALL 0x0040ba60
00419570  85 c0                    TEST EAX,EAX
00419572  75 06                    JNZ 0x0041957a
00419574  b8 0e 00 00 00           MOV EAX,0xe
00419579  c3                       RET
0041957a  8b 46 38                 MOV EAX,dword ptr [ESI + 0x38]
0041957d  8b 0e                    MOV ECX,dword ptr [ESI]
0041957f  52                       PUSH EDX
00419580  50                       PUSH EAX
00419581  8b 86 b0 00 00 00        MOV EAX,dword ptr [ESI + 0xb0]
00419587  e8 b4 b0 ff ff           CALL 0x00414640
0041958c  83 c4 08                 ADD ESP,0x8
0041958f  85 c0                    TEST EAX,EAX
00419591  75 0f                    JNZ 0x004195a2
00419593  c6 46 05 05              MOV byte ptr [ESI + 0x5],0x5
00419597  c3                       RET
00419598  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0041959c  c7 01 01 00 00 00        MOV dword ptr [ECX],0x1
004195a2  c3                       RET
