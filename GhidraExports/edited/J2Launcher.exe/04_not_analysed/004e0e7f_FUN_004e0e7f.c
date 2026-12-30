// FUN_004e0e7f at 004e0e7f

int FUN_004e0e7f(int param_1)

{
  int iVar1;
  int local_28 [5];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = *(undefined4 *)(param_1 + 0xc);
  local_c = *(undefined4 *)(param_1 + 0x10);
  local_8 = 0x14;
  local_14 = 10;
  iVar1 = (**(code **)(param_1 + 8))(param_1,&local_14,0xc,local_28,&local_8);
  if (iVar1 == -0x3f10f6c5) {
    iVar1 = local_28[0];
  }
  return iVar1;
}

