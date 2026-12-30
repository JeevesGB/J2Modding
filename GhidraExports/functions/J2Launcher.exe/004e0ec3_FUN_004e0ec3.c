// FUN_004e0ec3 at 004e0ec3

int FUN_004e0ec3(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [5];
  undefined4 local_8;
  
  local_30 = *(undefined4 *)(param_1 + 0xc);
  local_2c = *(undefined4 *)(param_1 + 0x10);
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  local_8 = 0x14;
  local_34 = 0xf;
  iVar1 = (**(code **)(param_1 + 8))(param_1,&local_34,0x18,local_1c,&local_8);
  if (iVar1 == -0x3f10f6c5) {
    iVar1 = local_1c[0];
  }
  return iVar1;
}

