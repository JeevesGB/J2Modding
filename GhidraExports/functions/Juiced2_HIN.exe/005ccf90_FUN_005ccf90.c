// FUN_005ccf90 at 005ccf90

void FUN_005ccf90(int *param_1)

{
  int *in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)*in_EAX;
  piVar2 = (int *)(*param_1 + 8);
  if (piVar3 != (int *)*piVar2) {
    if (piVar3 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar3 + 4) + 4 + (int)piVar3));
    }
    piVar3 = (int *)*piVar2;
    *piVar2 = *in_EAX;
    if (piVar3 == (int *)0x0) {
      *(undefined4 *)(*param_1 + 0xc) = 1;
      return;
    }
    piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
    uVar1 = InterlockedDecrement(piVar3 + 1);
    if ((uVar1 & 0x3fff) != 0) {
      *(undefined4 *)(*param_1 + 0xc) = 1;
      return;
    }
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  *(undefined4 *)(*param_1 + 0xc) = 1;
  return;
}

