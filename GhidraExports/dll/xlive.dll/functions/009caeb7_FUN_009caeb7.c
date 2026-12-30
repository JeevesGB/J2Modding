// FUN_009caeb7 at 009caeb7

int FUN_009caeb7(int *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == (uint *)0x0)) {
    param_2 = (uint *)0x80070057;
    iVar3 = (int)param_2;
  }
  else {
    *param_1 = 0;
    *param_2 = 0;
    iVar3 = FUN_009ca6b5(&local_8,param_2);
    if ((-1 < iVar3) && (*param_2 != 0)) {
      lVar2 = (ulonglong)*param_2 * 0x10;
      iVar4 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
      *param_1 = iVar4;
      if ((iVar4 != 0) && (uVar5 = 0, *param_2 != 0)) {
        iVar4 = 0;
        do {
          iVar1 = *(int *)(local_8 + uVar5 * 4);
          puVar6 = (undefined4 *)(*param_1 + iVar4);
          *puVar6 = *(undefined4 *)(iVar1 + 0x14);
          puVar6[1] = *(undefined4 *)(iVar1 + 0x18);
          puVar6[2] = *(undefined4 *)(iVar1 + 0x1c);
          uVar5 = uVar5 + 1;
          puVar6[3] = *(undefined4 *)(iVar1 + 0x20);
          iVar4 = iVar4 + 0x10;
        } while (uVar5 < *param_2);
      }
    }
  }
  param_2 = (uint *)iVar3;
  FUN_005431b5(local_8);
  return (int)param_2;
}

