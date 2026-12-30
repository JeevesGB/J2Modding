// FUN_0061b190 at 0061b190

int * __fastcall FUN_0061b190(int *param_1)

{
  int *in_EAX;
  uint uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*in_EAX + 0x10);
  if (piVar2 == (int *)0x0) {
    piVar2 = FUN_00571db0();
    piVar2 = (int *)FUN_00401063(0x244,0x10,0,0,piVar2);
    if (piVar2 != (int *)0x0) {
      FUN_0061a600(piVar2,in_EAX);
      FUN_0061b610();
      return param_1;
    }
    FUN_0061b610();
  }
  else {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
    *param_1 = (int)piVar2;
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      return param_1;
    }
  }
  return param_1;
}

