// FUN_004d2ab9 at 004d2ab9

int * FUN_004d2ab9(int *param_1,char *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3;
  piVar1 = (int *)(param_3 + 0xe0);
  piVar2 = (int *)(param_3 + 0xdc);
  param_3 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(uVar4 + 0xdc) + param_3 * 4);
      if (iVar3 != 0) {
        FUN_0056f0c0();
        do {
          if ((*(int *)(iVar3 + 0x10c) == 3) &&
             (iVar5 = __stricmp(param_2,(char *)(iVar3 + 0x88)), iVar5 == 0)) {
            iVar3 = *(int *)(*(int *)(uVar4 + 0xdc) + param_3 * 4);
            *param_1 = iVar3;
            if (iVar3 != 0) {
              FUN_0056f0c0();
            }
            FUN_0056f0d0();
            return param_1;
          }
          FUN_0042a213();
        } while (iVar3 != 0);
      }
      param_3 = param_3 + 1;
    } while (param_3 < (uint)(*(int *)(uVar4 + 0xe0) - *(int *)(uVar4 + 0xdc) >> 2));
  }
  *param_1 = 0;
  return param_1;
}

