// FUN_00671a00 at 00671a00

int * FUN_00671a00(int *param_1)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *in_EAX;
  if (iVar4 != *param_1) {
    if ((iVar4 == 0) || (iVar2 = FUN_0056f040(iVar4), iVar2 == 0)) {
      iVar4 = 0;
    }
    piVar1 = (int *)*param_1;
    *param_1 = iVar4;
    if ((piVar1 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

