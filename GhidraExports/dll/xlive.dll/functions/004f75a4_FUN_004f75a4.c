// FUN_004f75a4 at 004f75a4

void FUN_004f75a4(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  *param_2 = 0x31415352;
  param_2[1] = *param_1 * 8 + 8;
  param_2[2] = *param_1 << 6;
  param_2[3] = *param_1 * 8 + -1;
  param_2[4] = param_1[1];
  uVar2 = 0;
  param_2 = param_2 + 5;
  if (*param_1 != 0) {
    iVar1 = (int)param_1 + (0x10 - (int)param_2);
    do {
      *param_2 = *(undefined4 *)(iVar1 + (int)param_2);
      param_2[1] = *(undefined4 *)(iVar1 + 4 + (int)param_2);
      param_2 = param_2 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}

