// FUN_005bb7c0 at 005bb7c0

void __fastcall FUN_005bb7c0(int param_1)

{
  int *piVar1;
  uint *lpAddend;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  LONG LVar7;
  
  iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  while (iVar5 >> 2 != 0) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x10) + -4);
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    FUN_005bb7c0((int)piVar2);
    if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 0x10)) {
      piVar1 = (int *)(*(uint *)(param_1 + 0x10) - 4);
      *(int **)(param_1 + 0x10) = piVar1;
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        uVar6 = InterlockedDecrement(piVar3 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
        *piVar1 = 0;
      }
    }
    if (piVar2 != (int *)0x0) {
      lpAddend = (uint *)(piVar2 + 1);
      uVar6 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
          uVar6 = *lpAddend;
          pcVar4 = *(code **)(*piVar2 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar4)(~(uVar6 >> 0x1f) & 1);
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc);
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 8))();
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 4))(1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_0056f130();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_0056f130();
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 0x34) + 4) + 0x34 + iVar5);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar5 = *(int *)(param_1 + 0x44);
  if (iVar5 != 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    piVar2 = (int *)(*(int *)(*(int *)(iVar5 + 0xe4) + 4) + 0xe4 + iVar5);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

