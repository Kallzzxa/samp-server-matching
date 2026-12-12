; __fclose_lk @ 0x0049fbfc, 76 bytes
0049fbfc  56                       PUSH ESI
0049fbfd  8b 74 24 08              MOV ESI,dword ptr [ESP + 0x8]
0049fc01  57                       PUSH EDI
0049fc02  83 cf ff                 OR EDI,0xffffffff
0049fc05  f6 46 0c 83              TEST byte ptr [ESI + 0xc],0x83
0049fc09  74 34                    JZ 0x0049fc3f
0049fc0b  56                       PUSH ESI
0049fc0c  e8 c3 f5 ff ff           CALL 0x0049f1d4
0049fc11  56                       PUSH ESI
0049fc12  8b f8                    MOV EDI,EAX
0049fc14  e8 47 66 00 00           CALL 0x004a6260
0049fc19  ff 76 10                 PUSH dword ptr [ESI + 0x10]
0049fc1c  e8 a4 65 00 00           CALL 0x004a61c5
0049fc21  83 c4 0c                 ADD ESP,0xc
0049fc24  85 c0                    TEST EAX,EAX
0049fc26  7d 05                    JGE 0x0049fc2d
0049fc28  83 cf ff                 OR EDI,0xffffffff
0049fc2b  eb 12                    JMP 0x0049fc3f
0049fc2d  8b 46 1c                 MOV EAX,dword ptr [ESI + 0x1c]
0049fc30  85 c0                    TEST EAX,EAX
0049fc32  74 0b                    JZ 0x0049fc3f
0049fc34  50                       PUSH EAX
0049fc35  e8 2c fa ff ff           CALL 0x0049f666
0049fc3a  83 66 1c 00              AND dword ptr [ESI + 0x1c],0x0
0049fc3e  59                       POP ECX
0049fc3f  83 66 0c 00              AND dword ptr [ESI + 0xc],0x0
0049fc43  8b c7                    MOV EAX,EDI
0049fc45  5f                       POP EDI
0049fc46  5e                       POP ESI
0049fc47  c3                       RET
