; FUN_0045afe0 @ 0x0045afe0, 30 bytes
0045afe0  51                       PUSH ECX
0045afe1  e8 aa ff ff ff           CALL 0x0045af90
0045afe6  85 c0                    TEST EAX,EAX
0045afe8  89 04 24                 MOV dword ptr [ESP],EAX
0045afeb  db 04 24                 FILD dword ptr [ESP]
0045afee  7d 06                    JGE 0x0045aff6
0045aff0  dc 05 78 6c 4b 00        FADD double ptr [0x004b6c78]
0045aff6  dc 0d 40 b0 4b 00        FMUL double ptr [0x004bb040]
0045affc  59                       POP ECX
0045affd  c3                       RET
