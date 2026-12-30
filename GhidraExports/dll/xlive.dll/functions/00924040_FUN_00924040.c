// FUN_00924040 at 00924040

int FUN_00924040(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00936e15(0x54);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00923fe2();
  }
  if (piVar2 == (int *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*piVar2 + 8))(param_1,param_3);
    if (-1 < iVar1) {
      *param_2 = piVar2;
      piVar2 = (int *)0x0;
      DAT_00ab60bc = 0;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return iVar1;
}

