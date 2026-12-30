// FUN_009cb78d at 009cb78d

int FUN_009cb78d(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  iVar1 = FUN_00543191(0x80);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009cb297();
  }
  if (piVar2 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  local_8 = 0;
  iVar1 = FUN_00976b5a(param_1,&local_8);
  if (-1 < iVar1) {
    if (local_8 == 0) {
      iVar1 = -0x7ff8ff18;
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 4))(param_1,0);
      if (iVar1 < 0) goto LAB_009cb809;
      iVar1 = FUN_009cb0f1(piVar2[5],piVar2[6],piVar2[7],piVar2[8],piVar2);
    }
    if (-1 < iVar1) {
      return iVar1;
    }
  }
LAB_009cb809:
  (**(code **)*piVar2)(1);
  return iVar1;
}

