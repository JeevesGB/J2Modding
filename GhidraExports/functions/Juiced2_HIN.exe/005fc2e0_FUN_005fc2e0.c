// FUN_005fc2e0 at 005fc2e0

void FUN_005fc2e0(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int local_4;
  
  local_4 = 6;
  piVar7 = param_1;
  do {
    piVar10 = piVar7 + 1;
    iVar9 = piVar7[0xd];
    if (iVar9 != 0) {
      piVar7[0xd] = 0;
      piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar9 = *piVar10;
    if (iVar9 != 0) {
      *piVar10 = 0;
      piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar5 = InterlockedDecrement(piVar2 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar9 = piVar7[7];
    if (iVar9 != 0) {
      piVar7[7] = 0;
      piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar5 = InterlockedDecrement(piVar7 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    local_4 = local_4 + -1;
    piVar7 = piVar10;
  } while (local_4 != 0);
  iVar9 = *param_1;
  pcVar8 = InterlockedDecrement_exref;
  if (iVar9 != 0) {
    *param_1 = 0;
    pcVar8 = InterlockedDecrement_exref;
    piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = param_1 + 0x13;
  local_4 = 5;
  do {
    iVar9 = piVar7[-1];
    piVar7 = piVar7 + -1;
    if (iVar9 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      puVar1 = (uint *)(piVar10 + 1);
      uVar5 = (*pcVar8)(puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar3 = *(code **)(*piVar10 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *piVar7 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  piVar7 = param_1 + 0xd;
  iVar9 = 5;
  do {
    iVar4 = piVar7[-1];
    piVar7 = piVar7 + -1;
    if (iVar4 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      puVar1 = (uint *)(piVar10 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar8 = *(code **)(*piVar10 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar8)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *piVar7 = 0;
    }
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  piVar7 = param_1 + 7;
  iVar9 = 5;
  do {
    iVar4 = piVar7[-1];
    piVar7 = piVar7 + -1;
    if (iVar4 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      puVar1 = (uint *)(piVar10 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar8 = *(code **)(*piVar10 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar8)(~(uVar5 >> 0x1f) & 1);
        }
      }
      *piVar7 = 0;
    }
    iVar9 = iVar9 + -1;
  } while (-1 < iVar9);
  iVar9 = *param_1;
  if (iVar9 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *param_1 = 0;
  }
  return;
}

