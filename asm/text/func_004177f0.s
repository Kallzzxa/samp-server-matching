; FUN_004177f0 @ 0x004177f0, 159 bytes
004177f0  8b 40 08                 MOV EAX,dword ptr [EAX + 0x8]
004177f3  0f b6 d2                 MOVZX EDX,DL
004177f6  81 c2 60 ff ff ff        ADD EDX,0xffffff60
004177fc  83 fa 53                 CMP EDX,0x53
004177ff  0f 87 89 00 00 00        JA 0x0041788e
00417805  0f b6 92 b4 78 41 00     MOVZX EDX,byte ptr [EDX + 0x4178b4]
0041780c  53                       PUSH EBX
0041780d  56                       PUSH ESI
0041780e  ff 24 95 90 78 41 00     JMP dword ptr [EDX*0x4 + 0x417890]
00417815  8b 09                    MOV ECX,dword ptr [ECX]
00417817  8b 10                    MOV EDX,dword ptr [EAX]
00417819  51                       PUSH ECX
0041781a  52                       PUSH EDX
0041781b  e8 c0 84 ff ff           CALL 0x0040fce0
00417820  83 c4 08                 ADD ESP,0x8
00417823  5e                       POP ESI
00417824  5b                       POP EBX
00417825  c3                       RET
00417826  8b 09                    MOV ECX,dword ptr [ECX]
00417828  8b 10                    MOV EDX,dword ptr [EAX]
0041782a  51                       PUSH ECX
0041782b  52                       PUSH EDX
0041782c  e8 9f e0 ff ff           CALL 0x004158d0
00417831  83 c4 08                 ADD ESP,0x8
00417834  5e                       POP ESI
00417835  5b                       POP EBX
00417836  c3                       RET
00417837  8b 19                    MOV EBX,dword ptr [ECX]
00417839  57                       PUSH EDI
0041783a  8b 38                    MOV EDI,dword ptr [EAX]
0041783c  e8 3f 6d ff ff           CALL 0x0040e580
00417841  5f                       POP EDI
00417842  5e                       POP ESI
00417843  5b                       POP EBX
00417844  c3                       RET
00417845  8b 09                    MOV ECX,dword ptr [ECX]
00417847  8b 00                    MOV EAX,dword ptr [EAX]
00417849  51                       PUSH ECX
0041784a  e8 f1 79 ff ff           CALL 0x0040f240
0041784f  83 c4 04                 ADD ESP,0x4
00417852  5e                       POP ESI
00417853  5b                       POP EBX
00417854  c3                       RET
00417855  8b 11                    MOV EDX,dword ptr [ECX]
00417857  8b 00                    MOV EAX,dword ptr [EAX]
00417859  52                       PUSH EDX
0041785a  50                       PUSH EAX
0041785b  e8 70 e0 ff ff           CALL 0x004158d0
00417860  83 c4 08                 ADD ESP,0x8
00417863  5e                       POP ESI
00417864  5b                       POP EBX
00417865  c3                       RET
00417866  8b 31                    MOV ESI,dword ptr [ECX]
00417868  8b 18                    MOV EBX,dword ptr [EAX]
0041786a  e8 e1 78 ff ff           CALL 0x0040f150
0041786f  5e                       POP ESI
00417870  5b                       POP EBX
00417871  c3                       RET
00417872  8b 09                    MOV ECX,dword ptr [ECX]
00417874  8b 00                    MOV EAX,dword ptr [EAX]
00417876  51                       PUSH ECX
00417877  e8 54 f3 ff ff           CALL 0x00416bd0
0041787c  83 c4 04                 ADD ESP,0x4
0041787f  5e                       POP ESI
00417880  5b                       POP EBX
00417881  c3                       RET
00417882  8b 71 04                 MOV ESI,dword ptr [ECX + 0x4]
00417885  8b 18                    MOV EBX,dword ptr [EAX]
00417887  e8 c4 78 ff ff           CALL 0x0040f150
0041788c  5e                       POP ESI
0041788d  5b                       POP EBX
0041788e  c3                       RET
; COMDAT tail: 120 bytes (jump table/funclet) from original .text
; immediately after the inventory range; verified batch 17.
0041788f  90 15 78 41 00 26 78 41 00 37 78 41 00 45 78 41 
0041789f  00 55 78 41 00 66 78 41 00 72 78 41 00 82 78 41 
004178af  00 8c 78 41 00 00 08 08 08 08 08 08 08 08 08 08 
004178bf  08 08 08 01 01 08 08 08 02 08 08 08 08 08 08 08 
004178cf  02 08 08 08 08 08 03 00 08 08 02 03 04 02 04 02 
004178df  08 02 08 03 03 08 08 04 05 08 05 02 04 02 02 08 
004178ef  05 02 02 08 08 08 04 02 04 08 08 08 08 08 08 06 
004178ff  08 07 08 04 06 08 08 08 
; batch17 r3 tail extension 279->280 bytes (orig .text)
00417907  04 
