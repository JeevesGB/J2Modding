// FUN_004ff9b4 at 004ff9b4

int * FUN_004ff9b4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_004ffa15(param_1,param_2[1] - *param_2 >> 4);
  if (param_1[2] != 0) {
    uVar2 = 0;
    if (param_1[2] != 0) {
      iVar1 = 0;
      do {
        puVar4 = (undefined4 *)(*param_1 + iVar1);
        if (puVar4 != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)(*param_2 + iVar1);
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
          puVar4[3] = puVar3[3];
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < (uint)param_1[2]);
    }
    param_1[1] = param_1[2] * 0x10 + *param_1;
  }
  return param_1;
}

