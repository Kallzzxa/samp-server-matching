; FUN_00421620 @ 0x00421620, 170 bytes
00421620  51                       PUSH ECX
00421621  53                       PUSH EBX
00421622  55                       PUSH EBP
00421623  8b 6c 24 14              MOV EBP,dword ptr [ESP + 0x14]
00421627  56                       PUSH ESI
00421628  57                       PUSH EDI
00421629  8b f9                    MOV EDI,ECX
0042162b  8b f0                    MOV ESI,EAX
0042162d  e8 ee b0 ff ff           CALL 0x0041c720
00421632  8b d0                    MOV EDX,EAX
00421634  89 54 24 1c              MOV dword ptr [ESP + 0x1c],EDX
00421638  e8 83 bf fe ff           CALL 0x0040d5c0
0042163d  8b d8                    MOV EBX,EAX
0042163f  f6 45 22 10              TEST byte ptr [EBP + 0x22],0x10
00421643  89 5c 24 10              MOV dword ptr [ESP + 0x10],EBX
00421647  74 0d                    JZ 0x00421656
00421649  8b 0f                    MOV ECX,dword ptr [EDI]
0042164b  8b c5                    MOV EAX,EBP
0042164d  e8 5e ed fe ff           CALL 0x004103b0
00421652  8b f8                    MOV EDI,EAX
00421654  eb 02                    JMP 0x00421658
00421656  33 ff                    XOR EDI,EDI
00421658  3b f3                    CMP ESI,EBX
0042165a  7c 14                    JL 0x00421670
0042165c  5f                       POP EDI
0042165d  5e                       POP ESI
0042165e  5d                       POP EBP
0042165f  33 c0                    XOR EAX,EAX
00421661  5b                       POP EBX
00421662  59                       POP ECX
00421663  c3                       RET
00421664  8b 54 24 1c              MOV EDX,dword ptr [ESP + 0x1c]
00421668  eb 06                    JMP 0x00421670
0042166a  8d 9b 00 00 00 00        ; alignment pad
00421670  8b c6                    MOV EAX,ESI
00421672  8b ca                    MOV ECX,EDX
00421674  e8 77 c0 fe ff           CALL 0x0040d6f0
00421679  8a 18                    MOV BL,byte ptr [EAX]
0042167b  80 fb 26                 CMP BL,0x26
0042167e  75 24                    JNZ 0x004216a4
00421680  8b 4c 24 18              MOV ECX,dword ptr [ESP + 0x18]
00421684  39 48 0c                 CMP dword ptr [EAX + 0xc],ECX
00421687  75 1b                    JNZ 0x004216a4
00421689  8b 50 08                 MOV EDX,dword ptr [EAX + 0x8]
0042168c  3b 55 18                 CMP EDX,dword ptr [EBP + 0x18]
0042168f  74 2e                    JZ 0x004216bf
00421691  8b 4d 14                 MOV ECX,dword ptr [EBP + 0x14]
00421694  85 c9                    TEST ECX,ECX
00421696  74 0c                    JZ 0x004216a4
00421698  3b 51 14                 CMP EDX,dword ptr [ECX + 0x14]
0042169b  74 22                    JZ 0x004216bf
0042169d  8b 49 20                 MOV ECX,dword ptr [ECX + 0x20]
004216a0  85 c9                    TEST ECX,ECX
004216a2  75 f4                    JNZ 0x00421698
004216a4  80 fb 7f                 CMP BL,0x7f
004216a7  75 05                    JNZ 0x004216ae
004216a9  39 78 10                 CMP dword ptr [EAX + 0x10],EDI
004216ac  74 11                    JZ 0x004216bf
004216ae  8b 44 24 10              MOV EAX,dword ptr [ESP + 0x10]
004216b2  46                       INC ESI
004216b3  3b f0                    CMP ESI,EAX
004216b5  7c ad                    JL 0x00421664
004216b7  5f                       POP EDI
004216b8  5e                       POP ESI
004216b9  5d                       POP EBP
004216ba  33 c0                    XOR EAX,EAX
004216bc  5b                       POP EBX
004216bd  59                       POP ECX
004216be  c3                       RET
004216bf  5f                       POP EDI
004216c0  5e                       POP ESI
004216c1  5d                       POP EBP
004216c2  b8 01 00 00 00           MOV EAX,0x1
004216c7  5b                       POP EBX
004216c8  59                       POP ECX
004216c9  c3                       RET
