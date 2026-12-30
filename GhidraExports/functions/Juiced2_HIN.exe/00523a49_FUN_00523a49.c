// FUN_00523a49 at 00523a49

void __thiscall FUN_00523a49(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00523a94();
  iVar1 = *piVar2;
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00523a94();
    FUN_00524342(*piVar2);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

