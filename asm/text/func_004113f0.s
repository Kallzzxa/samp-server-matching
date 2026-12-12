; FUN_004113f0 @ 0x004113f0, 27 bytes
004113f0  85 c0                    TEST EAX,EAX
004113f2  7e 0d                    JLE 0x00411401
004113f4  b2 20                    MOV DL,0x20
004113f6  38 54 01 ff              CMP byte ptr [ECX + EAX*0x1 + -0x1],DL
004113fa  75 05                    JNZ 0x00411401
004113fc  48                       DEC EAX
004113fd  85 c0                    TEST EAX,EAX
004113ff  7f f5                    JG 0x004113f6
00411401  33 c9                    XOR ECX,ECX
00411403  85 c0                    TEST EAX,EAX
00411405  0f 94 c1                 SETZ CL
00411408  8b c1                    MOV EAX,ECX
0041140a  c3                       RET
