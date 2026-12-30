// FUN_004617cf at 004617cf

void __thiscall FUN_004617cf(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  int iStack00000008;
  
  piVar2 = (int *)FUN_004183d1();
  iVar1 = *(int *)(*piVar2 + 0x1ec);
  if (this != (void *)0x0) {
    InterlockedDecrement((LONG *)((int)this + 4));
  }
  if (iVar1 == 0) {
    FUN_00461189();
    piVar2 = param_1 + 3;
    iStack00000008 = 0x32;
    do {
      FUN_00460c3b((int)piVar2);
      piVar2 = piVar2 + 0x21;
      iStack00000008 = iStack00000008 + -1;
    } while (iStack00000008 != 0);
    FUN_004610ae(param_1);
  }
  else {
    piVar2 = (int *)FUN_004183d1();
    *(undefined4 *)(*piVar2 + 0x1ec) = 0;
    if (param_1 != (int *)0x0) {
      InterlockedDecrement(param_1 + 1);
    }
  }
  return;
}

