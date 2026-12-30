// FUN_00596370 at 00596370

void __fastcall FUN_00596370(int *param_1)

{
  uint *lpAddend;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int *piStack_4;
  
  param_1[-0xf] = (int)IJETControlMgr::vftable;
  *(undefined ***)(*(int *)(param_1[-0xe] + 4) + -0x38 + (int)param_1) = IJETControlMgr::vftable;
  uVar7 = 0;
  piStack_4 = param_1;
  if (param_1[-0xc] - param_1[-0xd] >> 2 != 0) {
    do {
      iVar1 = *(int *)(param_1[-0xd] + uVar7 * 4);
      if (iVar1 != 0) {
        FUN_00595b90();
        FUN_0056e3b0(iVar1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(param_1[-0xc] - param_1[-0xd] >> 2));
  }
  uVar7 = 0;
  if (param_1[-8] - param_1[-9] >> 2 != 0) {
    do {
      piVar2 = *(int **)(param_1[-9] + uVar7 * 4);
      lpAddend = (uint *)(piVar2 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar2 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(param_1[-8] - param_1[-9] >> 2));
  }
  iVar1 = param_1[-9];
  if (iVar1 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&piStack_4,iVar1);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar1);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar1 = param_1[-0xd];
  if (iVar1 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        return;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&piStack_4,iVar1);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  return;
}

