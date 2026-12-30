// FUN_004fe8ef at 004fe8ef

undefined4 __thiscall FUN_004fe8ef(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_005475e7(-(uint)((param_2 & 0xffff0000) != 0x80000000) & 0x10000000);
  uVar2 = (**(code **)(param_1 + 8))(param_2,param_3,param_4);
  FUN_005475e7(uVar1);
  return uVar2;
}

