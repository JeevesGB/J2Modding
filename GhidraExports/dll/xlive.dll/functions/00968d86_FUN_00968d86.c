// FUN_00968d86 at 00968d86

int FUN_00968d86(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00936e15(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_FUN_0045f5d8;
    piVar1[1] = 1;
  }
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0096867f(piVar1,0);
    (**(code **)(*piVar1 + 4))(piVar1);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return -0x7ff8fff2;
}

