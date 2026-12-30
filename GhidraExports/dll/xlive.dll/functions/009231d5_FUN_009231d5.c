// FUN_009231d5 at 009231d5

undefined4 __thiscall
FUN_009231d5(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 == (undefined4 *)0x0) {
    if (param_3 != (undefined4 *)0x0) {
LAB_00923205:
      *(undefined4 *)(param_1 + 0x2a4) = *param_3;
      *(undefined4 *)(param_1 + 0x2a8) = param_3[1];
      *(undefined4 *)(param_1 + 0x2ac) = param_3[2];
      *(undefined4 *)(param_1 + 0x2b0) = param_3[3];
      goto LAB_00923212;
    }
    if (param_4 == (undefined4 *)0x0) {
      return 0x80070057;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x294) = *param_2;
    *(undefined4 *)(param_1 + 0x298) = param_2[1];
    *(undefined4 *)(param_1 + 0x29c) = param_2[2];
    *(undefined4 *)(param_1 + 0x2a0) = param_2[3];
    if (param_3 != (undefined4 *)0x0) goto LAB_00923205;
LAB_00923212:
    if (param_4 == (undefined4 *)0x0) goto LAB_00923224;
  }
  *(undefined4 *)(param_1 + 0x2b4) = *param_4;
  *(undefined4 *)(param_1 + 0x2b8) = param_4[1];
  *(undefined4 *)(param_1 + 700) = param_4[2];
  *(undefined4 *)(param_1 + 0x2c0) = param_4[3];
LAB_00923224:
  *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) | 0x200;
  return 0;
}

