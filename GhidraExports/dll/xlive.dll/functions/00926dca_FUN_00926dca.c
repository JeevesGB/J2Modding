// FUN_00926dca at 00926dca

undefined4 FUN_00926dca(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 8);
    param_3[5] = *(undefined4 *)(param_2 + 4);
    param_3[1] = *(undefined4 *)(param_2 + 0x1c);
    param_3[2] = *(undefined4 *)(param_2 + 0x20);
    param_3[3] = *(undefined4 *)(param_2 + 0x14);
    param_3[4] = *(undefined4 *)(param_2 + 0x18);
    uVar1 = 0;
  }
  return uVar1;
}

