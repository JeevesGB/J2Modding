// FUN_004e0f1b at 004e0f1b

int FUN_004e0f1b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [5];
  undefined4 local_8;
  
  local_34 = *(undefined4 *)(param_1 + 0xc);
  local_30 = *(undefined4 *)(param_1 + 0x10);
  local_2c = param_2;
  local_28 = param_3;
  local_24 = param_4;
  local_20 = param_5;
  local_8 = 0x14;
  local_38 = 0x10;
  iVar1 = (**(code **)(param_1 + 8))(param_1,&local_38,0x1c,local_1c,&local_8);
  if (iVar1 == -0x3f10f6c5) {
    iVar1 = local_1c[0];
  }
  return iVar1;
}

