// FUN_0092444f at 0092444f

int __thiscall FUN_0092444f(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00936e15(1000);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00924287();
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 0x100))(param_1);
    if (-1 < iVar1) {
      *param_2 = piVar2;
      piVar2 = (int *)0x0;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  return iVar1;
}

