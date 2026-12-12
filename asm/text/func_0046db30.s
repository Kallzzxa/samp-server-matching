; FUN_0046db30 @ 0x0046db30, 108 bytes
0046db30  56                       PUSH ESI
0046db31  8b f1                    MOV ESI,ECX
0046db33  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046db36  84 c0                    TEST AL,AL
0046db38  74 5e                    JZ 0x0046db98
0046db3a  8a 46 69                 MOV AL,byte ptr [ESI + 0x69]
0046db3d  84 c0                    TEST AL,AL
0046db3f  74 57                    JZ 0x0046db98
0046db41  d9 46 6a                 FLD float ptr [ESI + 0x6a]
0046db44  d8 1d 00 27 4b 00        FCOMP float ptr [0x004b2700]
0046db4a  df e0                    FNSTSW AX
0046db4c  f6 c4 41                 TEST AH,0x41
0046db4f  75 0e                    JNZ 0x0046db5f
0046db51  d9 46 6a                 FLD float ptr [ESI + 0x6a]
0046db54  d8 64 24 08              FSUB float ptr [ESP + 0x8]
0046db58  d9 5e 6a                 FSTP float ptr [ESI + 0x6a]
0046db5b  5e                       POP ESI
0046db5c  c2 04 00                 RET 0x4
0046db5f  6a fe                    PUSH -0x2
0046db61  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046db65  50                       PUSH EAX
0046db66  56                       PUSH ESI
0046db67  e8 24 41 f9 ff           CALL 0x00401c90
0046db6c  83 c4 0c                 ADD ESP,0xc
0046db6f  83 f8 0c                 CMP EAX,0xc
0046db72  75 15                    JNZ 0x0046db89
0046db74  db 44 24 08              FILD dword ptr [ESP + 0x8]
0046db78  c6 46 69 01              MOV byte ptr [ESI + 0x69],0x1
0046db7c  d8 0d dc a5 4b 00        FMUL float ptr [0x004ba5dc]
0046db82  d9 5e 6a                 FSTP float ptr [ESI + 0x6a]
0046db85  5e                       POP ESI
0046db86  c2 04 00                 RET 0x4
0046db89  50                       PUSH EAX
0046db8a  56                       PUSH ESI
0046db8b  56                       PUSH ESI
0046db8c  c6 46 69 00              MOV byte ptr [ESI + 0x69],0x0
0046db90  e8 db 20 00 00           CALL 0x0046fc70
0046db95  83 c4 0c                 ADD ESP,0xc
0046db98  5e                       POP ESI
0046db99  c2 04 00                 RET 0x4
