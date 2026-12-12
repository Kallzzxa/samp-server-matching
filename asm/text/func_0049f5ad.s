; __heap_alloc @ 0x0049f5ad, 111 bytes
0049f5ad  6a 0c                    PUSH 0xc
0049f5af  68 a8 03 4c 00           PUSH 0x4c03a8
0049f5b4  e8 e7 44 00 00           CALL 0x004a3aa0
0049f5b9  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049f5bc  83 3d 34 c9 51 00 03     CMP dword ptr [0x0051c934],0x3
0049f5c3  75 2e                    JNZ 0x0049f5f3
0049f5c5  3b 35 20 c9 51 00        CMP ESI,dword ptr [0x0051c920]
0049f5cb  77 26                    JA 0x0049f5f3
0049f5cd  6a 04                    PUSH 0x4
0049f5cf  e8 9b 44 00 00           CALL 0x004a3a6f
0049f5d4  59                       POP ECX
0049f5d5  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049f5d9  56                       PUSH ESI
0049f5da  e8 7b 5a 00 00           CALL 0x004a505a
0049f5df  59                       POP ECX
0049f5e0  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049f5e3  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049f5e7  e8 33 00 00 00           CALL 0x0049f61f
0049f5ec  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049f5ef  85 c0                    TEST EAX,EAX
0049f5f1  75 23                    JNZ 0x0049f616
0049f5f3  85 f6                    TEST ESI,ESI
0049f5f5  75 01                    JNZ 0x0049f5f8
0049f5f7  46                       INC ESI
0049f5f8  83 3d 34 c9 51 00 01     CMP dword ptr [0x0051c934],0x1
0049f5ff  74 06                    JZ 0x0049f607
0049f601  83 c6 0f                 ADD ESI,0xf
0049f604  83 e6 f0                 AND ESI,0xfffffff0
0049f607  56                       PUSH ESI
0049f608  6a 00                    PUSH 0x0
0049f60a  ff 35 30 c9 51 00        PUSH dword ptr [0x0051c930]
0049f610  ff 15 a8 21 4b 00        CALL dword ptr [0x004b21a8]
0049f616  e8 c0 44 00 00           CALL 0x004a3adb
0049f61b  c3                       RET
; COMDAT tail: 12 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049f61c  8b 75 08 6a 04 e8 94 43 00 00 59 c3 
