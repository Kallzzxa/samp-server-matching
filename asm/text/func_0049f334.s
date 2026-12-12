; _fflush @ 0x0049f334, 70 bytes
0049f334  6a 0c                    PUSH 0xc
0049f336  68 88 03 4c 00           PUSH 0x4c0388
0049f33b  e8 60 47 00 00           CALL 0x004a3aa0
0049f340  33 f6                    XOR ESI,ESI
0049f342  39 75 08                 CMP dword ptr [EBP + 0x8],ESI
0049f345  75 09                    JNZ 0x0049f350
0049f347  56                       PUSH ESI
0049f348  e8 12 ff ff ff           CALL 0x0049f25f
0049f34d  59                       POP ECX
0049f34e  eb 24                    JMP 0x0049f374
0049f350  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049f353  e8 f2 00 00 00           CALL 0x0049f44a
0049f358  59                       POP ECX
0049f359  89 75 fc                 MOV dword ptr [EBP + -0x4],ESI
0049f35c  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049f35f  e8 cd fe ff ff           CALL 0x0049f231
0049f364  59                       POP ECX
0049f365  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049f368  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049f36c  e8 09 00 00 00           CALL 0x0049f37a
0049f371  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049f374  e8 62 47 00 00           CALL 0x004a3adb
0049f379  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049f37a  ff 75 08 e8 1a 01 00 00 59 c3 
