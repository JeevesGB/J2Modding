// FUN_00564620 at 00564620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00564620(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  int *piStack_c;
  int iStack_8;
  undefined4 *local_4;
  
  _DAT_007a0b34 = _DAT_007a0b34 + -1;
  *(undefined ***)(param_1 + -0x20c) = uiTextGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x208) + 4) + -0x208 + param_1) =
       uiTextGadget::vftable;
  iVar5 = *(int *)(*(int *)(param_1 + -0x208) + 4);
  *(int *)(iVar5 + -0x20c + param_1) = iVar5 + -0x208;
  piVar6 = *(int **)(param_1 + -0xc0);
  if (piVar6 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar6 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc0) = 0;
  }
  piVar6 = *(int **)(param_1 + -0xbc);
  puVar7 = (undefined4 *)(param_1 + -0xbc);
  local_4 = puVar7;
  if (piVar6 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar6 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    *puVar7 = 0;
  }
  if (*(int *)(param_1 + -0x48) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x48));
    *(undefined4 *)(param_1 + -0x48) = 0;
  }
  piVar6 = DAT_007d472c;
  DVar3 = GetCurrentThreadId();
  DVar4 = (**(code **)(*piVar6 + 0x68))();
  if (DVar3 != DVar4) {
    FUN_00600c10();
    iVar5 = FUN_005fefa0();
    if (iVar5 == 0) {
      uVar2 = (uint)(*(uint *)(param_1 + -0x50) < *(uint *)(param_1 + -0x4c));
      if (*(uint *)(param_1 + -0x50 + uVar2 * 4) < DAT_007698c0) {
        uVar2 = 1 - uVar2;
        *(uint *)(param_1 + -0x50 + uVar2 * 4) = DAT_007698c0;
      }
      goto LAB_00564777;
    }
  }
  if (*(uint *)(param_1 + -0x50) < DAT_007698c0) {
    if (*(uint *)(param_1 + -0x4c) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(param_1 + -0x50) < *(uint *)(param_1 + -0x4c));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
LAB_00564777:
  piVar6 = (int *)(uVar2 * 0x10 + param_1 + -0x70);
  iVar5 = *piVar6;
  piVar6[1] = iVar5;
  if (iVar5 != 0) {
    FUN_0056e3b0(iVar5);
  }
  piVar6[2] = 0;
  *piVar6 = 0;
  piVar6[1] = 0;
  iVar5 = param_1 + -0x50;
  iStack_8 = 1;
  do {
    iVar1 = *(int *)(iVar5 + -0x10);
    iVar5 = iVar5 + -0x10;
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
        puVar7 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar7,(int *)&piStack_c,iVar1);
        if (bVar9) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_c + 0x30))(iVar1);
        piStack_c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    iStack_8 = iStack_8 + -1;
  } while (-1 < iStack_8);
  FUN_005464c0((int)local_4);
  return;
}

