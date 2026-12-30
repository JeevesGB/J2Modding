// FUN_006038f0 at 006038f0

int * FUN_006038f0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_00603970(param_1,(param_2[1] - *param_2) / 0x84);
  if (param_1[2] != 0) {
    uVar3 = 0;
    if (param_1[2] != 0) {
      iVar1 = 0;
      do {
        if ((undefined4 *)(*param_1 + iVar1) != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)(*param_2 + iVar1);
          puVar5 = (undefined4 *)(*param_1 + iVar1);
          for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 0x84;
      } while (uVar3 < (uint)param_1[2]);
    }
    param_1[1] = param_1[2] * 0x84 + *param_1;
  }
  return param_1;
}

