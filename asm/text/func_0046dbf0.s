; FUN_0046dbf0 @ 0x0046dbf0, 94 bytes
0046dbf0  83 ec 08                 SUB ESP,0x8
0046dbf3  56                       PUSH ESI
0046dbf4  8b f1                    MOV ESI,ECX
0046dbf6  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046dbf9  84 c0                    TEST AL,AL
0046dbfb  75 09                    JNZ 0x0046dc06
0046dbfd  33 c0                    XOR EAX,EAX
0046dbff  5e                       POP ESI
0046dc00  83 c4 08                 ADD ESP,0x8
0046dc03  c2 04 00                 RET 0x4
0046dc06  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046dc0a  50                       PUSH EAX
0046dc0b  68 44 bb 4b 00           PUSH 0x4bbb44
0046dc10  56                       PUSH ESI
0046dc11  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046dc19  e8 f2 3a f9 ff           CALL 0x00401710
0046dc1e  83 c4 0c                 ADD ESP,0xc
0046dc21  85 c0                    TEST EAX,EAX
0046dc23  75 1e                    JNZ 0x0046dc43
0046dc25  8b 4c 24 10              MOV ECX,dword ptr [ESP + 0x10]
0046dc29  51                       PUSH ECX
0046dc2a  56                       PUSH ESI
0046dc2b  e8 20 40 f9 ff           CALL 0x00401c50
0046dc30  8b 54 24 10              MOV EDX,dword ptr [ESP + 0x10]
0046dc34  52                       PUSH EDX
0046dc35  8d 44 24 10              LEA EAX,[ESP + 0x10]
0046dc39  50                       PUSH EAX
0046dc3a  56                       PUSH ESI
0046dc3b  e8 50 40 f9 ff           CALL 0x00401c90
0046dc40  83 c4 14                 ADD ESP,0x14
0046dc43  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dc47  5e                       POP ESI
0046dc48  83 c4 08                 ADD ESP,0x8
0046dc4b  c2 04 00                 RET 0x4
