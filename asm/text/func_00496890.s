; FUN_00496890 @ 0x00496890, 246 bytes
00496890  56                       PUSH ESI
00496891  57                       PUSH EDI
00496892  8b f9                    MOV EDI,ECX
00496894  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00496897  8b 01                    MOV EAX,dword ptr [ECX]
00496899  ff 50 28                 CALL dword ptr [EAX + 0x28]
0049689c  8b f0                    MOV ESI,EAX
0049689e  85 f6                    TEST ESI,ESI
004968a0  0f 84 dd 00 00 00        JZ 0x00496983
004968a6  56                       PUSH ESI
004968a7  e8 d4 ca ff ff           CALL 0x00493380
004968ac  0f b6 c0                 MOVZX EAX,AL
004968af  83 c0 e8                 ADD EAX,-0x18
004968b2  83 c4 04                 ADD ESP,0x4
004968b5  3d bc 00 00 00           CMP EAX,0xbc
004968ba  0f 87 a8 00 00 00        JA 0x00496968
004968c0  0f b6 88 c8 69 49 00     MOVZX ECX,byte ptr [EAX + 0x4969c8]
004968c7  ff 24 8d 88 69 49 00     JMP dword ptr [ECX*0x4 + 0x496988]
004968ce  56                       PUSH ESI
004968cf  8b cf                    MOV ECX,EDI
004968d1  e8 7a d6 ff ff           CALL 0x00493f50
004968d6  e9 8d 00 00 00           JMP 0x00496968
004968db  56                       PUSH ESI
004968dc  8b cf                    MOV ECX,EDI
004968de  e8 ed d6 ff ff           CALL 0x00493fd0
004968e3  e9 80 00 00 00           JMP 0x00496968
004968e8  56                       PUSH ESI
004968e9  8b cf                    MOV ECX,EDI
004968eb  e8 00 d7 ff ff           CALL 0x00493ff0
004968f0  eb 76                    JMP 0x00496968
004968f2  56                       PUSH ESI
004968f3  8b cf                    MOV ECX,EDI
004968f5  e8 16 d7 ff ff           CALL 0x00494010
004968fa  eb 6c                    JMP 0x00496968
004968fc  56                       PUSH ESI
004968fd  8b cf                    MOV ECX,EDI
004968ff  e8 bc e4 ff ff           CALL 0x00494dc0
00496904  eb 62                    JMP 0x00496968
00496906  56                       PUSH ESI
00496907  8b cf                    MOV ECX,EDI
00496909  e8 c2 e6 ff ff           CALL 0x00494fd0
0049690e  eb 58                    JMP 0x00496968
00496910  56                       PUSH ESI
00496911  8b cf                    MOV ECX,EDI
00496913  e8 28 e8 ff ff           CALL 0x00495140
00496918  eb 4e                    JMP 0x00496968
0049691a  56                       PUSH ESI
0049691b  8b cf                    MOV ECX,EDI
0049691d  e8 5e e9 ff ff           CALL 0x00495280
00496922  eb 44                    JMP 0x00496968
00496924  56                       PUSH ESI
00496925  8b cf                    MOV ECX,EDI
00496927  e8 a4 ed ff ff           CALL 0x004956d0
0049692c  eb 3a                    JMP 0x00496968
0049692e  56                       PUSH ESI
0049692f  8b cf                    MOV ECX,EDI
00496931  e8 ca e5 ff ff           CALL 0x00494f00
00496936  eb 30                    JMP 0x00496968
00496938  56                       PUSH ESI
00496939  8b cf                    MOV ECX,EDI
0049693b  e8 10 fb ff ff           CALL 0x00496450
00496940  eb 26                    JMP 0x00496968
00496942  56                       PUSH ESI
00496943  8b cf                    MOV ECX,EDI
00496945  e8 16 ef ff ff           CALL 0x00495860
0049694a  eb 1c                    JMP 0x00496968
0049694c  56                       PUSH ESI
0049694d  8b cf                    MOV ECX,EDI
0049694f  e8 ec ef ff ff           CALL 0x00495940
00496954  eb 12                    JMP 0x00496968
00496956  56                       PUSH ESI
00496957  8b cf                    MOV ECX,EDI
00496959  e8 42 ea ff ff           CALL 0x004953a0
0049695e  eb 08                    JMP 0x00496968
00496960  56                       PUSH ESI
00496961  8b cf                    MOV ECX,EDI
00496963  e8 28 eb ff ff           CALL 0x00495490
00496968  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
0049696b  8b 11                    MOV EDX,dword ptr [ECX]
0049696d  56                       PUSH ESI
0049696e  ff 52 30                 CALL dword ptr [EDX + 0x30]
00496971  8b 4f 40                 MOV ECX,dword ptr [EDI + 0x40]
00496974  8b 01                    MOV EAX,dword ptr [ECX]
00496976  ff 50 28                 CALL dword ptr [EAX + 0x28]
00496979  8b f0                    MOV ESI,EAX
0049697b  85 f6                    TEST ESI,ESI
0049697d  0f 85 23 ff ff ff        JNZ 0x004968a6
00496983  5f                       POP EDI
00496984  5e                       POP ESI
00496985  c3                       RET
; COMDAT tail: 255 bytes (jump table / EH funclet) from original .text
; immediately after the inventory range; verified byte-identical batch 14.
00496986  8b ff ce 68 49 00 db 68 49 00 e8 68 49 00 f2 68 
00496996  49 00 06 69 49 00 38 69 49 00 2e 69 49 00 4c 69 
004969a6  49 00 42 69 49 00 24 69 49 00 fc 68 49 00 60 69 
004969b6  49 00 56 69 49 00 10 69 49 00 1a 69 49 00 68 69 
004969c6  49 00 00 0f 0f 0f 0f 0f 0f 0f 01 02 0f 0f 0f 0f 
004969d6  03 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
004969e6  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
004969f6  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a06  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a16  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a26  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a36  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a46  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a56  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a66  0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 0f 
00496a76  0f 0f 04 05 0f 06 07 08 09 0a 0f 0b 0c 0d 0e 
