// FUN_009cb8f8 at 009cb8f8

int FUN_009cb8f8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  iVar1 = FUN_00543191(0x88);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_009cb305();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  local_8 = 0;
  iVar1 = FUN_00976b5a(param_1,&local_8);
  if (-1 < iVar1) {
    if (local_8 == 0) {
      iVar1 = -0x7ff8ff18;
    }
    else {
      iVar1 = FUN_009cb63b(param_1,0,1);
      if (iVar1 < 0) goto LAB_009cb976;
      iVar1 = FUN_009cb0f1(puVar2[5],puVar2[6],puVar2[7],puVar2[8],puVar2);
    }
    if (-1 < iVar1) {
      return iVar1;
    }
  }
LAB_009cb976:
  (**(code **)*puVar2)(1);
  return iVar1;
}

