; FUN_0046dba0 @ 0x0046dba0, 77 bytes
0046dba0  51                       PUSH ECX
0046dba1  56                       PUSH ESI
0046dba2  8b f1                    MOV ESI,ECX
0046dba4  8a 46 68                 MOV AL,byte ptr [ESI + 0x68]
0046dba7  84 c0                    TEST AL,AL
0046dba9  75 07                    JNZ 0x0046dbb2
0046dbab  33 c0                    XOR EAX,EAX
0046dbad  5e                       POP ESI
0046dbae  59                       POP ECX
0046dbaf  c2 04 00                 RET 0x4
0046dbb2  8b 4c 24 0c              MOV ECX,dword ptr [ESP + 0xc]
0046dbb6  8d 44 24 0c              LEA EAX,[ESP + 0xc]
0046dbba  50                       PUSH EAX
0046dbbb  51                       PUSH ECX
0046dbbc  56                       PUSH ESI
0046dbbd  c7 44 24 10 00 00 00 00  MOV dword ptr [ESP + 0x10],0x0
0046dbc5  e8 46 3b f9 ff           CALL 0x00401710
0046dbca  83 c4 0c                 ADD ESP,0xc
0046dbcd  85 c0                    TEST EAX,EAX
0046dbcf  75 13                    JNZ 0x0046dbe4
0046dbd1  8b 54 24 0c              MOV EDX,dword ptr [ESP + 0xc]
0046dbd5  52                       PUSH EDX
0046dbd6  8d 44 24 08              LEA EAX,[ESP + 0x8]
0046dbda  50                       PUSH EAX
0046dbdb  56                       PUSH ESI
0046dbdc  e8 af 40 f9 ff           CALL 0x00401c90
0046dbe1  83 c4 0c                 ADD ESP,0xc
0046dbe4  8b 44 24 04              MOV EAX,dword ptr [ESP + 0x4]
0046dbe8  5e                       POP ESI
0046dbe9  59                       POP ECX
0046dbea  c2 04 00                 RET 0x4
