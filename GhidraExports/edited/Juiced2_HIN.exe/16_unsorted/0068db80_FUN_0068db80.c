// FUN_0068db80 at 0068db80

undefined4 FUN_0068db80(int *param_1)

{
  int *piVar1;
  char *in_EAX;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar2 = FUN_00532f60(in_EAX);
  piVar1 = param_1;
  if (piVar2 == (int *)0x0) {
    piVar2 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1));
    }
    FUN_0068dc60((int *)&param_1,piVar2);
    uVar4 = (**(code **)(*DAT_007a1020 + 0x110))(&param_1);
    if (param_1 != (int *)0x0) {
      piVar2 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return uVar4;
}

