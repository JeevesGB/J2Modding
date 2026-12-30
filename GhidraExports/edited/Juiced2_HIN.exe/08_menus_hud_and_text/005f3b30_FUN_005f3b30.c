// FUN_005f3b30 at 005f3b30

undefined4 FUN_005f3b30(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (DAT_007a0d38 == (int *)0x0) {
    uVar3 = FUN_00571ed0();
    piVar4 = (int *)FUN_00401063(0x20,0x10,0,0,uVar3);
    if (piVar4 == (int *)0x0) {
      DAT_007a0d38 = (int *)0x0;
    }
    else {
      DAT_007a0d38 = FUN_005f3730(piVar4,in_EAX);
    }
    *param_2 = DAT_007a0d38;
    if ((*(uint *)((int)DAT_007a0d38 + *(int *)(*DAT_007a0d38 + 4) + 4) & 0x40000000) != 0) {
      FUN_0056f0d0();
      return 0;
    }
  }
  else {
    InterlockedIncrement((LONG *)(*(int *)(*DAT_007a0d38 + 4) + 4 + (int)DAT_007a0d38));
    iVar1 = *in_EAX;
    piVar4 = DAT_007a0d38 + 5;
    if (iVar1 != *piVar4) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *piVar4;
      *piVar4 = *in_EAX;
      if (iVar1 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar2 = InterlockedDecrement(piVar4 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar1 = *param_1;
    piVar4 = DAT_007a0d38 + 4;
    if (iVar1 != *piVar4) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = *piVar4;
      *piVar4 = *param_1;
      if (iVar1 != 0) {
        InterlockedDecrement((LONG *)(iVar1 + 4));
      }
    }
    *param_2 = DAT_007a0d38;
  }
  return 1;
}

