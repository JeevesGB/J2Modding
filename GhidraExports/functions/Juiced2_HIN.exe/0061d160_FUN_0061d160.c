// FUN_0061d160 at 0061d160

void FUN_0061d160(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  piVar4 = param_1;
  iVar6 = 0;
  piVar1 = param_1 + 1;
  param_1 = (int *)0x0;
  if (*piVar1 != 0) {
    do {
      iVar2 = *piVar4;
      iVar3 = *(int *)(iVar2 + iVar6);
      if (iVar3 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        *(undefined4 *)(iVar2 + iVar6) = 0;
      }
      param_1 = (int *)((int)param_1 + 1);
      iVar6 = iVar6 + 0x34;
    } while (param_1 < (int *)piVar4[1]);
  }
  return;
}

