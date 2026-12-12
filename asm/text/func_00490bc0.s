; FUN_00490bc0 @ 0x00490bc0, 99 bytes
00490bc0  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
00490bc4  53                       PUSH EBX
00490bc5  50                       PUSH EAX
00490bc6  e8 d5 fe ff ff           CALL 0x00490aa0
00490bcb  8b d8                    MOV EBX,EAX
00490bcd  85 db                    TEST EBX,EBX
00490bcf  74 4e                    JZ 0x00490c1f
00490bd1  83 3b 03                 CMP dword ptr [EBX],0x3
00490bd4  75 49                    JNZ 0x00490c1f
00490bd6  8b 43 08                 MOV EAX,dword ptr [EBX + 0x8]
00490bd9  85 c0                    TEST EAX,EAX
00490bdb  74 09                    JZ 0x00490be6
00490bdd  50                       PUSH EAX
00490bde  e8 83 ea 00 00           CALL 0x0049f666
00490be3  83 c4 04                 ADD ESP,0x4
00490be6  56                       PUSH ESI
00490be7  57                       PUSH EDI
00490be8  8b 7c 24 14              MOV EDI,dword ptr [ESP + 0x14]
00490bec  8b c7                    MOV EAX,EDI
00490bee  8d 50 01                 LEA EDX,[EAX + 0x1]
00490bf1  8a 08                    MOV CL,byte ptr [EAX]
00490bf3  40                       INC EAX
00490bf4  84 c9                    TEST CL,CL
00490bf6  75 f9                    JNZ 0x00490bf1
00490bf8  2b c2                    SUB EAX,EDX
00490bfa  40                       INC EAX
00490bfb  50                       PUSH EAX
00490bfc  e8 53 ea 00 00           CALL 0x0049f654
00490c01  8b f0                    MOV ESI,EAX
00490c03  83 c4 04                 ADD ESP,0x4
00490c06  8b cf                    MOV ECX,EDI
00490c08  2b f7                    SUB ESI,EDI
00490c0a  8d 9b 00 00 00 00        LEA EBX,[EBX]
00490c10  8a 11                    MOV DL,byte ptr [ECX]
00490c12  88 14 0e                 MOV byte ptr [ESI + ECX*0x1],DL
00490c15  41                       INC ECX
00490c16  84 d2                    TEST DL,DL
00490c18  75 f6                    JNZ 0x00490c10
00490c1a  5f                       POP EDI
00490c1b  89 43 08                 MOV dword ptr [EBX + 0x8],EAX
00490c1e  5e                       POP ESI
00490c1f  5b                       POP EBX
00490c20  c2 08 00                 RET 0x8
