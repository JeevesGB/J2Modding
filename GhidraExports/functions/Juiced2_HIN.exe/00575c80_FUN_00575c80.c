// FUN_00575c80 at 00575c80

int * FUN_00575c80(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = DAT_007ad480;
  if (DAT_007ad480 != 0) {
    piVar1 = (int *)(DAT_007ad480 + 4);
    iVar2 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar1 + 4) + 8 + iVar4));
      goto LAB_00575cbd;
    }
  }
  iVar4 = 0;
LAB_00575cbd:
  *param_1 = iVar4;
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

