// FUN_00558b1b at 00558b1b

undefined4 FUN_00558b1b(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00936e15(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_FUN_004065a4;
    piVar1[1] = 1;
  }
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    uVar2 = FUN_0096867f(piVar1,0);
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return uVar2;
}

