// FUN_0061aec0 at 0061aec0

int * FUN_0061aec0(int param_1,int *param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int local_18;
  int local_14 [2];
  uint local_c;
  
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007b3714);
  }
  local_c = (uint)bVar5;
  iVar1 = *(int *)(param_1 + 0x230);
  if (iVar1 != 0) {
    piVar3 = FUN_0061b360(param_1,local_14);
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    }
    FUN_00692090();
    if (iVar2 != 0) {
      iVar1 = *(int *)(*(int *)(iVar2 + 8) + 4);
      *param_2 = iVar2;
      InterlockedIncrement((LONG *)(iVar1 + 0xc + iVar2));
      piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
      goto LAB_0061b090;
    }
  }
  if (DAT_00768d98 != 0) {
    local_18 = 0;
    FUN_00620b50(&local_18,param_4,param_3);
    if (local_14[0] == 0) {
      FUN_004320d2();
    }
    else {
      if (iVar1 != 0) {
        FUN_005f34c0(&local_18);
        FUN_0061b960();
        FUN_0061b2f0();
        FUN_0059c9f0();
        if (local_18 != 0) {
          FUN_0056f130();
        }
      }
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_14[0] + 8) + 4) + 0xc + local_14[0]));
    }
    *param_2 = local_14[0];
    FUN_00692090();
    if (local_c != 0) {
      LeaveCriticalSection(DAT_007b3714);
    }
    return param_2;
  }
  FUN_004320d2();
  iVar1 = *(int *)(param_1 + 0x234);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
LAB_0061b090:
  if (local_c != 0) {
    LeaveCriticalSection(DAT_007b3714);
  }
  return param_2;
}

