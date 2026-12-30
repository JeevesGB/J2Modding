// FUN_0083fb2c at 0083fb2c

void __thiscall
FUN_0083fb2c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)&local_8;
  local_8 = param_7;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb8))();
  (**(code **)(*piVar1 + 0x98))(param_2,param_3,param_4,param_5,param_6,local_8);
  FUN_0045228a();
  return;
}

