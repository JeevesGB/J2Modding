// FUN_0068bb90 at 0068bb90

bool FUN_0068bb90(void *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    InterlockedIncrement(param_2 + 1);
  }
  iVar1 = FUN_0068b9b0(param_1,piVar3);
  if (param_2 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_2 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return iVar1 != 0;
}

