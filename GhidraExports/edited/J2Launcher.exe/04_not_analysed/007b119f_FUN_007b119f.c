// FUN_007b119f at 007b119f

undefined4 FUN_007b119f(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  
  piVar1 = (int *)FUN_007b116e();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
    (**(code **)(*piVar1 + 8))(piVar1);
    thunk_FUN_004e284b(unaff_EDI);
  }
  return uVar2;
}

