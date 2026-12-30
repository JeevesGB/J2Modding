// FUN_00571af0 at 00571af0

undefined4 __fastcall FUN_00571af0(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  uint *local_c [2];
  uint local_4;
  
  bVar9 = DAT_007a0b9c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_4 = (uint)bVar9;
  iVar7 = param_1[3];
  while (iVar7 != 0) {
    piVar8 = *(int **)(iVar7 + 8);
    if (piVar8 != (int *)0x0) {
      puVar1 = (uint *)(piVar8 + 1);
      *(undefined4 *)(iVar7 + 8) = 0;
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar2 = *puVar1;
        pcVar3 = *(code **)(*piVar8 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar2 >> 0x1f) & 1);
      }
    }
    if (*(int *)(iVar7 + 0x10) != iVar7) {
      iVar7 = *(int *)(iVar7 + 0x10);
    }
  }
  if (param_1[2] != 0) {
    iVar7 = *(int *)(param_1[2] + 0xc);
    if (iVar7 != 0) {
      local_c[0] = (uint *)(param_1 + 1);
      do {
        puVar1 = local_c[0];
        InterlockedExchangeAdd((LONG *)local_c[0],0x4000);
        piVar8 = param_1;
        if ((*puVar1 & 0x40000000) != 0) {
          FUN_0056f130();
          piVar8 = (int *)0x0;
        }
        piVar4 = *(int **)(iVar7 + 0x10);
        if (piVar8 != (int *)0x0) {
          puVar1 = (uint *)(piVar8 + 1);
          LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar2 = *puVar1;
            pcVar3 = *(code **)(*piVar8 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar2 >> 0x1f) & 1);
          }
        }
        if ((piVar4 == piVar8) && (iVar5 = param_1[4], iVar5 != *(int *)(iVar7 + 0x10))) {
          if (iVar5 != 0) {
            InterlockedExchangeAdd((LONG *)(iVar5 + 4),0x4000);
          }
          iVar5 = *(int *)(iVar7 + 0x10);
          *(int *)(iVar7 + 0x10) = param_1[4];
          if (iVar5 != 0) {
            FUN_0056f130();
          }
        }
        if (*(int *)(iVar7 + 0x10) != iVar7) {
          iVar7 = *(int *)(iVar7 + 0x10);
        }
      } while (iVar7 != 0);
    }
    iVar7 = param_1[2];
    piVar8 = FUN_005723d0((int *)local_c);
    iVar5 = *(int *)(iVar7 + 0xc);
    iVar7 = *piVar8;
    if (local_c[0] != (uint *)0x0) {
      FUN_0056f130();
    }
    if (iVar5 == iVar7) {
      FUN_00572060(param_1 + 4);
    }
  }
  if (local_4 != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return 1;
}

