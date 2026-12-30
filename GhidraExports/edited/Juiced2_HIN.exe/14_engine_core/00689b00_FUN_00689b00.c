// FUN_00689b00 at 00689b00

void FUN_00689b00(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x134) != 0) {
    iVar2 = *(int *)(param_1 + 0x130);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      local_8 = iVar2;
      (**(code **)(**(int **)(param_1 + 0x134) + 4))(&local_c);
      if (local_8 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    piVar1 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x134) + 4) + 4) + 4 +
                    *(int *)(param_1 + 0x134));
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(param_2[1] + 4) + 8 + (int)param_2));
    iVar2 = *(int *)(param_1 + 0x130);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      local_8 = iVar2;
      (**(code **)*param_2)(&local_c);
      if (local_c != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_c + 4) + 4) + 4 + local_c);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    *(undefined4 **)(param_1 + 0x134) = param_2;
  }
  return;
}

