// FUN_0062a2b0 at 0062a2b0

void FUN_0062a2b0(uint param_1)

{
  int *piVar1;
  bool bVar2;
  uint *in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  while( true ) {
    puVar4 = in_EAX;
    in_EAX = puVar4 + -1;
    uVar3 = *in_EAX;
    if (uVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar3 + 4) + 4) + uVar3 + 8));
    }
    uVar5 = param_1;
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    bVar2 = FUN_00628f40(uVar5,uVar3);
    if (CONCAT31(extraout_var,bVar2) == 0) break;
    uVar3 = *in_EAX;
    if (uVar3 != *puVar4) {
      if (uVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar3 + 4) + 4) + 8 + uVar3));
      }
      uVar3 = *puVar4;
      *puVar4 = *in_EAX;
      if (uVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(uVar3 + 4) + 4) + 4 + uVar3);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
  }
  if (param_1 != *puVar4) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    uVar3 = *puVar4;
    *puVar4 = param_1;
    if (uVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(uVar3 + 4) + 4) + 4 + uVar3);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

