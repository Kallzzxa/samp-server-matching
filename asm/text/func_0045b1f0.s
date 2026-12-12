; FUN_0045b1f0 @ 0x0045b1f0, 54 bytes
0045b1f0  8b 81 20 04 00 00        MOV EAX,dword ptr [ECX + 0x420]
0045b1f6  8b 54 24 04              MOV EDX,dword ptr [ESP + 0x4]
0045b1fa  8b 4a 0c                 MOV ECX,dword ptr [EDX + 0xc]
0045b1fd  83 c0 20                 ADD EAX,0x20
0045b200  83 f9 07                 CMP ECX,0x7
0045b203  74 0a                    JZ 0x0045b20f
0045b205  83 f9 0a                 CMP ECX,0xa
0045b208  74 05                    JZ 0x0045b20f
0045b20a  83 f9 09                 CMP ECX,0x9
0045b20d  75 03                    JNZ 0x0045b212
0045b20f  83 c0 15                 ADD EAX,0x15
0045b212  8b 4a 1c                 MOV ECX,dword ptr [EDX + 0x1c]
0045b215  40                       INC EAX
0045b216  85 c9                    TEST ECX,ECX
0045b218  76 06                    JBE 0x0045b220
0045b21a  83 c0 60                 ADD EAX,0x60
0045b21d  c2 04 00                 RET 0x4
0045b220  83 c0 10                 ADD EAX,0x10
0045b223  c2 04 00                 RET 0x4
