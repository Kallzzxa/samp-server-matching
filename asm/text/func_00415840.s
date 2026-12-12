; FUN_00415840 @ 0x00415840, 51 bytes
00415840  8b 46 08                 MOV EAX,dword ptr [ESI + 0x8]
00415843  53                       PUSH EBX
00415844  e8 67 ff ff ff           CALL 0x004157b0
00415849  8a d8                    MOV BL,AL
0041584b  8b 46 0c                 MOV EAX,dword ptr [ESI + 0xc]
0041584e  85 c0                    TEST EAX,EAX
00415850  75 10                    JNZ 0x00415862
00415852  f6 46 03 08              TEST byte ptr [ESI + 0x3],0x8
00415856  74 11                    JZ 0x00415869
00415858  8b 46 10                 MOV EAX,dword ptr [ESI + 0x10]
0041585b  8b 08                    MOV ECX,dword ptr [EAX]
0041585d  8b 51 0c                 MOV EDX,dword ptr [ECX + 0xc]
00415860  8b 02                    MOV EAX,dword ptr [EDX]
00415862  e8 a9 ff ff ff           CALL 0x00415810
00415867  5b                       POP EBX
00415868  c3                       RET
00415869  84 db                    TEST BL,BL
0041586b  b0 62                    MOV AL,0x62
0041586d  74 02                    JZ 0x00415871
0041586f  8a c3                    MOV AL,BL
00415871  5b                       POP EBX
00415872  c3                       RET
