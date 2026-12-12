; FUN_00414260 @ 0x00414260, 201 bytes
00414260  53                       PUSH EBX
00414261  56                       PUSH ESI
00414262  57                       PUSH EDI
00414263  8b f8                    MOV EDI,EAX
00414265  8a 44 24 14              MOV AL,byte ptr [ESP + 0x14]
00414269  88 47 17                 MOV byte ptr [EDI + 0x17],AL
0041426c  8a 47 0e                 MOV AL,byte ptr [EDI + 0xe]
0041426f  bb 01 00 00 00           MOV EBX,0x1
00414274  33 f6                    XOR ESI,ESI
00414276  3a c3                    CMP AL,BL
00414278  0f 85 a5 00 00 00        JNZ 0x00414323
0041427e  8b cf                    MOV ECX,EDI
00414280  e8 1b 72 ff ff           CALL 0x0040b4a0
00414285  85 c0                    TEST EAX,EAX
00414287  74 5f                    JZ 0x004142e8
00414289  8a 47 04                 MOV AL,byte ptr [EDI + 0x4]
0041428c  84 c0                    TEST AL,AL
0041428e  74 35                    JZ 0x004142c5
00414290  8b b7 ac 00 00 00        MOV ESI,dword ptr [EDI + 0xac]
00414296  b8 ff ff ff ff           MOV EAX,0xffffffff
0041429b  e8 80 7f ff ff           CALL 0x0040c220
004142a0  85 c0                    TEST EAX,EAX
004142a2  74 21                    JZ 0x004142c5
004142a4  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004142a7  ba 04 00 00 00           MOV EDX,0x4
004142ac  e8 9f 38 ff ff           CALL 0x00407b50
004142b1  85 c0                    TEST EAX,EAX
004142b3  88 5f 0e                 MOV byte ptr [EDI + 0xe],BL
004142b6  75 6d                    JNZ 0x00414325
004142b8  8b b7 ac 00 00 00        MOV ESI,dword ptr [EDI + 0xac]
004142be  8b c3                    MOV EAX,EBX
004142c0  e8 5b 7f ff ff           CALL 0x0040c220
004142c5  8b 9f ac 00 00 00        MOV EBX,dword ptr [EDI + 0xac]
004142cb  e8 90 7e ff ff           CALL 0x0040c160
004142d0  8b f0                    MOV ESI,EAX
004142d2  85 f6                    TEST ESI,ESI
004142d4  75 41                    JNZ 0x00414317
004142d6  8b 4f 18                 MOV ECX,dword ptr [EDI + 0x18]
004142d9  89 4f 1c                 MOV dword ptr [EDI + 0x1c],ECX
004142dc  c6 47 0e 02              MOV byte ptr [EDI + 0xe],0x2
004142e0  89 47 48                 MOV dword ptr [EDI + 0x48],EAX
004142e3  89 47 4c                 MOV dword ptr [EDI + 0x4c],EAX
004142e6  eb 2b                    JMP 0x00414313
004142e8  8b 47 38                 MOV EAX,dword ptr [EDI + 0x38]
004142eb  ba 02 00 00 00           MOV EDX,0x2
004142f0  e8 5b 38 ff ff           CALL 0x00407b50
004142f5  8b f0                    MOV ESI,EAX
004142f7  85 f6                    TEST ESI,ESI
004142f9  75 1c                    JNZ 0x00414317
004142fb  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004142ff  85 c0                    TEST EAX,EAX
00414301  c6 47 0e 02              MOV byte ptr [EDI + 0xe],0x2
00414305  74 0c                    JZ 0x00414313
00414307  bb 04 00 00 00           MOV EBX,0x4
0041430c  e8 af 73 ff ff           CALL 0x0040b6c0
00414311  8b f0                    MOV ESI,EAX
00414313  85 f6                    TEST ESI,ESI
00414315  74 0c                    JZ 0x00414323
00414317  6a 00                    PUSH 0x0
00414319  8b c7                    MOV EAX,EDI
0041431b  e8 b0 f8 ff ff           CALL 0x00413bd0
00414320  83 c4 04                 ADD ESP,0x4
00414323  8b c6                    MOV EAX,ESI
00414325  5f                       POP EDI
00414326  5e                       POP ESI
00414327  5b                       POP EBX
00414328  c3                       RET
