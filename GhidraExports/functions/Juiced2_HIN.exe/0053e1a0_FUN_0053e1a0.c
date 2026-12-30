// FUN_0053e1a0 at 0053e1a0

void __fastcall FUN_0053e1a0(int param_1)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  LONG LVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int *local_c [2];
  
  *(undefined ***)(param_1 + -0xb0) = CJETSndBank_Base::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xac) + 4) + -0xac + param_1) =
       CJETSndBank_Base::vftable;
  piVar7 = *(int **)(param_1 + -0x34);
  if (piVar7 != *(int **)(param_1 + -0x30)) {
    do {
      bVar8 = DAT_007a0b9c != 0;
      iVar2 = *piVar7;
      if (bVar8) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar2 != 0) {
        bVar9 = DAT_007a0b9c != 0;
        if (bVar9) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar5 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar5,(int *)local_c,iVar2);
        if (bVar9) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_c[0] + 0x30))(iVar2);
        local_c[0] = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != *(int **)(param_1 + -0x30));
  }
  *(undefined4 *)(param_1 + -0x30) = *(undefined4 *)(param_1 + -0x34);
  uVar6 = 0;
  *(undefined4 *)(param_1 + -0xc) = *(undefined4 *)(param_1 + -0x10);
  if (*(int *)(param_1 + -0x98) != 0) {
    do {
      if ((*(int *)(*(int *)(param_1 + -0xa8) + uVar6 * 4) != 0) &&
         (puVar5 = *(undefined4 **)(*(int *)(param_1 + -0xa8) + uVar6 * 4),
         puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + -0x98));
  }
  piVar7 = *(int **)(param_1 + -0x24);
  puVar1 = (uint *)(piVar7 + 1);
  uVar6 = InterlockedDecrement((LONG *)puVar1);
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
    if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
      uVar6 = *puVar1;
      pcVar3 = *(code **)(*piVar7 + 8);
      *puVar1 = 0xd0d0d0d0;
      (*pcVar3)(~(uVar6 >> 0x1f) & 1);
    }
  }
  iVar2 = *(int *)(param_1 + -0x10);
  if (iVar2 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)local_c,iVar2);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_0053e650((int *)(param_1 + -0x20));
  iVar2 = *(int *)(param_1 + -0x34);
  if (iVar2 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)local_c,iVar2);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar2 = *(int *)(param_1 + -0x44);
  if (iVar2 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)local_c,iVar2);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  piVar7 = *(int **)(param_1 + -0x88);
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
    puVar1 = (uint *)(piVar7 + 1);
    uVar6 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
        uVar6 = *puVar1;
        pcVar3 = *(code **)(*piVar7 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar6 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x88) = 0;
  }
  iVar2 = *(int *)(param_1 + -0xa8);
  if (iVar2 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar2 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)local_c,iVar2);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_c[0] + 0x30))(iVar2);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined ***)(param_1 + -0xb0) = IJETSndBank::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xac) + 4) + -0xac + param_1) = IJETSndBank::vftable
  ;
  return;
}

