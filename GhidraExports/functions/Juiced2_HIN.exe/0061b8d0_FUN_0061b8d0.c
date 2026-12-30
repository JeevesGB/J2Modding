// FUN_0061b8d0 at 0061b8d0

int * FUN_0061b8d0(int *param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*in_EAX;
  if (piVar3 != (int *)*param_1) {
    if ((piVar3 == (int *)0x0) ||
       (iVar1 = FUN_0056f040(*(int *)(*piVar3 + 4) + (int)piVar3), iVar1 == 0)) {
      piVar3 = (int *)0x0;
    }
    piVar4 = (int *)*param_1;
    *param_1 = (int)piVar3;
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
      uVar2 = InterlockedDecrement(piVar4 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return param_1;
}

