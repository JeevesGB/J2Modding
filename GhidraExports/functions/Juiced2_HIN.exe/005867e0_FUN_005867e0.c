// FUN_005867e0 at 005867e0

int * FUN_005867e0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  param_1[1] = *param_1;
  FUN_00587a10(param_1,(param_2[1] - *param_2) / 0x44);
  puVar3 = (undefined4 *)*param_2;
  if (puVar3 != (undefined4 *)param_2[1]) {
    do {
      iVar2 = param_1[2];
      if (param_1[1] == *param_1 + iVar2 * 0x44) {
        uVar1 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar1 = 1;
        }
        FUN_00587a10(param_1,uVar1);
      }
      puVar5 = (undefined4 *)param_1[1];
      param_1[1] = (int)(puVar5 + 0x11);
      if (puVar5 != (undefined4 *)0x0) {
        puVar4 = puVar3;
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
      }
      puVar3 = puVar3 + 0x11;
    } while (puVar3 != (undefined4 *)param_2[1]);
  }
  return param_1;
}

