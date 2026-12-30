// FUN_0084a156 at 0084a156

uint __thiscall FUN_0084a156(int param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x14) < param_2) {
    std::_String_base::_Xran();
  }
  uVar1 = *(int *)(param_1 + 0x14) - param_2;
  if (uVar1 < param_3) {
    param_3 = uVar1;
  }
  uVar1 = param_3;
  if (param_5 <= param_3) {
    uVar1 = param_5;
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    param_1 = param_1 + 4;
  }
  else {
    param_1 = *(int *)(param_1 + 4);
  }
  uVar1 = FUN_00849c74(param_1 + param_2,param_4,uVar1);
  if (uVar1 == 0) {
    if (param_3 < param_5) {
      return 0xffffffff;
    }
    uVar1 = (uint)(param_3 != param_5);
  }
  return uVar1;
}

