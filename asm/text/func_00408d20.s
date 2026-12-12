; FUN_00408d20 @ 0x00408d20, 40 bytes
00408d20  a9 00 c0 ff ff           TEST EAX,0xffffc000
00408d25  75 15                    JNZ 0x00408d3c
00408d27  8b d0                    MOV EDX,EAX
00408d29  c1 ea 07                 SHR EDX,0x7
00408d2c  80 ca 80                 OR DL,0x80
00408d2f  24 7f                    AND AL,0x7f
00408d31  88 41 01                 MOV byte ptr [ECX + 0x1],AL
00408d34  88 11                    MOV byte ptr [ECX],DL
00408d36  b8 02 00 00 00           MOV EAX,0x2
00408d3b  c3                       RET
00408d3c  6a 00                    PUSH 0x0
00408d3e  50                       PUSH EAX
00408d3f  e8 ec fe ff ff           CALL 0x00408c30
00408d44  83 c4 08                 ADD ESP,0x8
00408d47  c3                       RET
