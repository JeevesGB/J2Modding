// FUN_0052e910 at 0052e910

int * FUN_0052e910(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_8 [4];
  int local_4;
  
  if (DAT_007a0ad4 == 0) {
    return (int *)0x0;
  }
  FUN_0052f700((int)local_8);
  piVar2 = FUN_0052e800(param_2);
  if (local_4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    local_4 = 0;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x50))(param_3);
  }
  return piVar2;
}

