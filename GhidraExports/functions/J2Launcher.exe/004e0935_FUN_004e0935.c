// FUN_004e0935 at 004e0935

int FUN_004e0935(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_28 [5];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    return -0x5a5b81ae;
  }
  local_10 = *(undefined4 *)(param_1 + 0xc);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_8 = param_2;
  param_1 = 0x14;
  local_14 = 2;
  iVar1 = (**(code **)(iVar1 + 8))(iVar1,&local_14,0x10,local_28,&param_1);
  if (iVar1 == -0x3f10f6c5) {
    iVar1 = local_28[0];
  }
  return iVar1;
}

