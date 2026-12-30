// FUN_008dc5f7 at 008dc5f7

int __thiscall FUN_008dc5f7(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    local_8 = 0;
    puVar1 = (undefined4 *)*param_1;
    iVar3 = FUN_008dc587(param_2,param_3,puVar1[(iVar2 + -1) * 2],puVar1[iVar2 * 2 + -1]);
    if (iVar3 < 1) {
      iVar4 = FUN_008dc587(param_2,param_3,*puVar1,puVar1[1]);
      iVar3 = iVar2 + -1;
      iVar2 = local_8;
      while (0 < iVar4) {
        iVar5 = (iVar2 + iVar3) / 2;
        iVar4 = FUN_008dc587(param_2,param_3,puVar1[iVar5 * 2],puVar1[iVar5 * 2 + 1]);
        local_8 = iVar2;
        if (0 < iVar4) {
          local_8 = iVar5 + 1;
          iVar5 = iVar3;
        }
        iVar4 = FUN_008dc587(param_2,param_3,puVar1[local_8 * 2],puVar1[local_8 * 2 + 1]);
        iVar3 = iVar5;
        iVar2 = local_8;
      }
    }
  }
  return iVar2;
}

