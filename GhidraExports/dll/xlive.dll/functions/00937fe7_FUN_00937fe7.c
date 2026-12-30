// FUN_00937fe7 at 00937fe7

int FUN_00937fe7(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  undefined4 local_14;
  
  pbVar1 = param_2;
  iVar2 = *(int *)(param_2 + 4);
  if ((*param_2 & 4) != 0) {
    FUN_0093ce6c(&local_18);
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
    if (-1 < iVar2) {
      if (local_18 == 9) {
        piVar3 = *(int **)(pbVar1 + 8);
        iVar4 = 0;
        if (0 < *piVar3) {
          do {
            iVar2 = FUN_00937fe7(local_14,(int)piVar3 + piVar3[1] * iVar4 + 8,param_3);
            if (iVar2 < 0) goto LAB_00938020;
            piVar3 = *(int **)(pbVar1 + 8);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar3);
        }
        goto LAB_0093814a;
      }
      iVar2 = -0x7fcfffff;
    }
LAB_00938020:
    FUN_0093d24e(&local_18);
    return iVar2;
  }
  if (*(int *)(iVar2 + 0x14) == 10) {
    iVar4 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(iVar2 + 4),&param_1);
    if (iVar4 < 0) {
      return iVar4;
    }
    if ((*pbVar1 & 1) == 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x14))
                        (param_1,*(undefined4 **)(pbVar1 + 8) + 1,**(undefined4 **)(pbVar1 + 8),0);
    }
    else {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0xc))(param_1,*(undefined4 *)(pbVar1 + 8));
    }
    if (-1 < iVar2) {
      return 0;
    }
    return iVar2;
  }
  FUN_0093ce6c(&local_18);
  FUN_00969e43(pbVar1,&local_18);
  iVar4 = (**(code **)(*param_1 + 0x14))
                    (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
  local_18 = 0;
  if (iVar4 < 0) {
    FUN_0093d24e(&local_18);
    return iVar4;
  }
  if (param_3 != 0) {
    if (DAT_00a6a0e4 == -1) {
      iVar4 = FUN_0093e877(DAT_00ab6110,L"ClassOverride",&param_1);
      if (-1 < iVar4) {
        DAT_00a6a0e4 = param_1[1];
      }
      if (DAT_00a6a0e4 == -1) goto LAB_0093814a;
    }
    if (*(int *)(iVar2 + 4) == DAT_00a6a0e4) {
      FUN_00969df6(pbVar1,param_3);
    }
  }
LAB_0093814a:
  FUN_0093d24e(&local_18);
  return 0;
}

