; _fwrite @ 0x0049fe11, 66 bytes
0049fe11  6a 0c                    PUSH 0xc
0049fe13  68 38 04 4c 00           PUSH 0x4c0438
0049fe18  e8 83 3c 00 00           CALL 0x004a3aa0
0049fe1d  ff 75 14                 PUSH dword ptr [EBP + 0x14]
0049fe20  e8 25 f6 ff ff           CALL 0x0049f44a
0049fe25  59                       POP ECX
0049fe26  83 65 fc 00              AND dword ptr [EBP + -0x4],0x0
0049fe2a  ff 75 14                 PUSH dword ptr [EBP + 0x14]
0049fe2d  ff 75 10                 PUSH dword ptr [EBP + 0x10]
0049fe30  ff 75 0c                 PUSH dword ptr [EBP + 0xc]
0049fe33  ff 75 08                 PUSH dword ptr [EBP + 0x8]
0049fe36  e8 cf fe ff ff           CALL 0x0049fd0a
0049fe3b  83 c4 10                 ADD ESP,0x10
0049fe3e  89 45 e4                 MOV dword ptr [EBP + -0x1c],EAX
0049fe41  83 4d fc ff              OR dword ptr [EBP + -0x4],0xffffffff
0049fe45  e8 09 00 00 00           CALL 0x0049fe53
0049fe4a  8b 45 e4                 MOV EAX,dword ptr [EBP + -0x1c]
0049fe4d  e8 89 3c 00 00           CALL 0x004a3adb
0049fe52  c3                       RET
; COMDAT tail: 10 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
0049fe53  ff 75 14 e8 41 f6 ff ff 59 c3 
