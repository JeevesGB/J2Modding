// FUN_0059c760 at 0059c760

void FUN_0059c760(void)

{
  int *in_EAX;
  int *piVar1;
  int *unaff_EDI;
  
  if (*(int *)(*unaff_EDI + 0xc) == 0) {
    piVar1 = FUN_00571db0();
    piVar1 = (int *)FUN_00401063(0x34,0x10,0,0,piVar1);
    if (piVar1 != (int *)0x0) {
      FUN_0059c2d0(piVar1,unaff_EDI);
      FUN_0061b610();
      return;
    }
    FUN_0061b610();
  }
  else {
    piVar1 = *(int **)(*unaff_EDI + 0xc);
    *in_EAX = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1));
      return;
    }
  }
  return;
}

