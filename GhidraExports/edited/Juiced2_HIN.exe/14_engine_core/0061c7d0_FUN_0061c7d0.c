// FUN_0061c7d0 at 0061c7d0

int * FUN_0061c7d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined3 extraout_var;
  uint uVar7;
  bool bVar8;
  
  piVar4 = param_1;
  bVar8 = DAT_007a0b9c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_007b3728);
  }
  FUN_0061c5c0(&param_1);
  iVar1 = *piVar4;
  uVar7 = 0;
  if (piVar4[1] - iVar1 >> 2 != 0) {
    do {
      bVar6 = FUN_0061c4d0((int)param_1);
      piVar5 = param_2;
      if (CONCAT31(extraout_var,bVar6) != 0) {
        iVar1 = *(int *)(iVar1 + uVar7 * 4);
        *param_2 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
        piVar4 = param_1;
        if ((param_1 != (int *)0x0) &&
           (uVar7 = InterlockedDecrement(param_1 + 1), (uVar7 & 0x3fff) == 0)) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        if (bVar8) {
          LeaveCriticalSection(DAT_007b3728);
        }
        return piVar5;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(piVar4[1] - iVar1 >> 2));
  }
  iVar2 = piVar4[2];
  if (piVar4[1] == iVar1 + iVar2 * 4) {
    uVar7 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    FUN_00692ca0(uVar7);
  }
  piVar5 = param_1;
  puVar3 = (undefined4 *)piVar4[1];
  piVar4[1] = (int)(puVar3 + 1);
  if ((puVar3 != (undefined4 *)0x0) && (*puVar3 = param_1, param_1 != (int *)0x0)) {
    InterlockedIncrement(param_1 + 1);
  }
  piVar4 = param_2;
  *param_2 = (int)piVar5;
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement(piVar5 + 1);
    uVar7 = InterlockedDecrement(piVar5 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (bVar8) {
    LeaveCriticalSection(DAT_007b3728);
  }
  return piVar4;
}

