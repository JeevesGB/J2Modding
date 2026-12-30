// FUN_00677170 at 00677170

undefined4 FUN_00677170(int *param_1,int param_2,uint param_3,int *param_4)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_28;
  int *local_24;
  int *local_20;
  int local_1c;
  int local_14;
  int local_8;
  int local_4;
  
  piVar7 = param_1;
  bVar2 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)param_1[5]);
  uVar3 = param_1[4] - 1U & 1;
  piVar1 = param_1 + uVar3 * 7 + 6;
  if (*(int *)(param_1[uVar3 * 7 + 0xb] + 0x60) != 0) {
    local_24 = param_1 + 0xb;
    local_1c = 2;
    do {
      iVar5 = param_1[2];
      FUN_0056e550();
      FUN_0056e7d0();
      if (local_14 == 0) {
        FUN_0056e9a0(0x30);
        iVar4 = local_4 + 8;
        *(undefined4 *)(local_8 + 0x100030) = 1;
      }
      else {
        iVar4 = local_4 + 0x80020;
      }
      local_4 = local_4 + 0x30;
      local_28 = (undefined4 *)(iVar4 + local_8);
      if (local_28 != (undefined4 *)0x0) {
        uVar9 = *(undefined4 *)(iVar5 + 0x14);
        uVar8 = *(undefined4 *)(iVar5 + 0x28);
        bVar2 = true;
        iVar5 = *local_24;
        if (iVar5 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
        }
        InterlockedExchangeAdd(param_1 + 1,0x4000);
        local_20 = param_1;
        if ((param_1[1] & 0x40000000U) != 0) {
          FUN_0056f130();
          local_20 = (int *)0x0;
        }
        if ((local_20 == (int *)0x0) ||
           (iVar4 = FUN_0056f040((int)local_20), piVar6 = local_20, iVar4 == 0)) {
          piVar6 = (int *)0x0;
        }
        FUN_00676c60(local_28,piVar6,iVar5,uVar8,uVar9);
      }
      if ((bVar2) && (bVar2 = false, local_20 != (int *)0x0)) {
        FUN_0056f130();
        local_20 = (int *)0x0;
      }
      FUN_0056e870();
      local_24 = local_24 + 7;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    *(undefined4 *)(piVar1[5] + 0x60) = 0;
  }
  if (*piVar1 != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)param_1[5]);
    return 0;
  }
  InterlockedExchangeAdd(param_1 + 1,0x4000);
  if ((param_1[1] & 0x40000000U) == 0) {
    iVar5 = FUN_0056f040((int)param_1);
    piVar6 = param_1;
    if (iVar5 != 0) goto LAB_0067732a;
  }
  else {
    FUN_0056f130();
    param_1 = (int *)0x0;
  }
  piVar6 = (int *)0x0;
LAB_0067732a:
  *piVar1 = 2;
  if ((piVar6 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar6 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)piVar7[5]);
  piVar7 = (int *)piVar7[3];
  piVar6 = (int *)*param_4;
  if (piVar6 != (int *)0x0) {
    InterlockedIncrement(piVar6 + 1);
  }
  FUN_00677d80(piVar6,piVar7,param_2,param_3);
  piVar7 = (int *)*param_4;
  if (piVar7 != (int *)0x0) {
    InterlockedIncrement(piVar7 + 1);
  }
  FUN_00677c80(piVar1,piVar7);
  return 1;
}

