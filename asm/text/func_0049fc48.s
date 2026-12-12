; _fclose @ 0x0049fc48, 70 bytes
0049fc48  6a 0c                    PUSH 0xc
0049fc4a  68 18 04 4c 00           PUSH 0x4c0418
0049fc4f  e8 4c 3e 00 00           CALL 0x004a3aa0
0049fc54  83 4d e4 ff              OR dword ptr [EBP + -0x1c],0xffffffff
0049fc58  8b 75 08                 MOV ESI,dword ptr [EBP + 0x8]
0049fc5b  f6 46 0c 40              TEST byte ptr [ESI + 0xc],0x40
0049fc5f  74 0d                    JZ 0x0049fc6e
0049fc61  83 66 0c 00              AND dword ptr [ESI + 0xc],0x0
0049fc65  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049fc68  e8 6e 3e 00 00           CALL 0x004a3adb
0049fc6d  c3                       RET
0049fc6e  56                       PUSH ESI
0049fc6f  e8 d6 f7 ff ff           CALL 0x0049f44a
0049fc74  59                       POP ECX
0049fc75  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fc79  56                       PUSH ESI
0049fc7a  e8 7d ff ff ff           CALL 0x0049fbfc
0049fc7f  59                       POP ECX
0049fc80  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fc83  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fc87  e8 05 00 00 00           CALL 0x0049fc91
0049fc8c  eb d7                    JMP 0x0049fc65
; COMDAT tail: 11 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fc8e  8b 75 08 56 e8 05 f8 ff ff 59 c3 
