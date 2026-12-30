// FUN_00926435 at 00926435

int FUN_00926435(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  iVar1 = FUN_00968326(param_2,&local_8,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_14 == 0) {
    iVar1 = FUN_00967c76(local_8,0,0,&local_c);
    if (iVar1 < 0) goto LAB_009264ea;
    local_10 = FUN_00936e15(local_c);
    if (local_10 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_009264ea;
    }
    iVar1 = FUN_00967c76(local_8,local_10,local_c,&local_c);
    if (iVar1 < 0) goto LAB_009264ea;
    FUN_00967cec(local_8);
    local_8 = 0;
  }
  else {
    iVar1 = FUN_00967c33(local_8,&local_10);
    if (iVar1 < 0) goto LAB_009264ea;
    local_c = FUN_00967cb3(local_8);
  }
  iVar1 = FUN_00925f19(local_10,local_c,param_1,param_4,param_3);
LAB_009264ea:
  if ((local_14 == 0) || (local_8 == 0)) {
    FUN_00936e40(local_10);
  }
  else {
    FUN_00967c59(local_8,local_10);
  }
  if (local_8 != 0) {
    FUN_00967cec(local_8);
  }
  return iVar1;
}

