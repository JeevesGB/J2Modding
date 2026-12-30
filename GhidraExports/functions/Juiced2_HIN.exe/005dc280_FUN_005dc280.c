// FUN_005dc280 at 005dc280

void FUN_005dc280(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_1[1] != 0) {
    do {
      piVar1 = (int *)(*param_1 + 4 + uVar5 * 8);
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
        *piVar1 = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[1]);
  }
  return;
}

