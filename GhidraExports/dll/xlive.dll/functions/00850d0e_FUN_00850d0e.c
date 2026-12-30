// FUN_00850d0e at 00850d0e

void __thiscall
FUN_00850d0e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0xac))(param_11,param_12,param_13,param_14);
  (**(code **)(iVar1 + 0x50))
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,uVar2);
  return;
}

