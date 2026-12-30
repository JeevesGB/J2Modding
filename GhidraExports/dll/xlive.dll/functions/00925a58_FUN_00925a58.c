// FUN_00925a58 at 00925a58

int FUN_00925a58(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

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
  if (((param_1 == 0) || (param_4 == (undefined4 *)0x0)) || (param_2 == 0)) {
    return -0x7ff8ffa9;
  }
  iVar1 = FUN_00968326(param_2,&local_8,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_14 == 0) {
    iVar1 = FUN_00967c76(local_8,0,0,&local_c);
    if (iVar1 < 0) goto LAB_00925b2b;
    local_10 = FUN_00936e15(local_c);
    if (local_10 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00925b2b;
    }
    iVar1 = FUN_00967c76(local_8,local_10,local_c,&local_c);
    if (iVar1 < 0) goto LAB_00925b2b;
    FUN_00967cec(local_8);
    local_8 = 0;
  }
  else {
    iVar1 = FUN_00967c33(local_8,&local_10);
    if (iVar1 < 0) goto LAB_00925b2b;
    local_c = FUN_00967cb3(local_8);
  }
  *param_4 = 0;
  iVar1 = FUN_009255b0(local_c,param_1,param_4,param_3);
LAB_00925b2b:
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

