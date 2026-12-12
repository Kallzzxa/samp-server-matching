; FUN_0044e910 @ 0x0044e910, 86 bytes
0044e910  a0 80 d5 4e 00           MOV AL,[0x004ed580]
0044e915  83 ec 08                 SUB ESP,0x8
0044e918  84 c0                    TEST AL,AL
0044e91a  75 12                    JNZ 0x0044e92e
0044e91c  68 78 d5 4e 00           PUSH 0x4ed578
0044e921  ff 15 00 21 4b 00        CALL dword ptr [0x004b2100]
0044e927  c6 05 80 d5 4e 00 01     MOV byte ptr [0x004ed580],0x1
0044e92e  8d 04 24                 LEA EAX,[ESP]
0044e931  50                       PUSH EAX
0044e932  ff 15 b4 20 4b 00        CALL dword ptr [0x004b20b4]
0044e938  8b 4c 24 04              MOV ECX,dword ptr [ESP + 0x4]
0044e93c  8b 14 24                 MOV EDX,dword ptr [ESP]
0044e93f  6a 00                    PUSH 0x0
0044e941  68 e8 03 00 00           PUSH 0x3e8
0044e946  51                       PUSH ECX
0044e947  52                       PUSH EDX
0044e948  e8 33 25 05 00           CALL 0x004a0e80
0044e94d  8b 0d 7c d5 4e 00        MOV ECX,dword ptr [0x004ed57c]
0044e953  51                       PUSH ECX
0044e954  8b 0d 78 d5 4e 00        MOV ECX,dword ptr [0x004ed578]
0044e95a  51                       PUSH ECX
0044e95b  52                       PUSH EDX
0044e95c  50                       PUSH EAX
0044e95d  e8 ae 23 05 00           CALL 0x004a0d10
0044e962  83 c4 08                 ADD ESP,0x8
0044e965  c3                       RET
