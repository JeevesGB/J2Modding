// FUN_00953464 at 00953464

void __thiscall FUN_00953464(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  param_1[0x3e] = param_1[0x3e] | 2;
  uVar1 = FUN_009386f7(param_2);
  uVar1 = uVar1 & 0xff;
  uVar2 = FUN_0093eb98(*param_1);
  FUN_0093accb(uVar2,uVar1);
  param_1[0x3e] = param_1[0x3e] & 0xfffffffd;
  return;
}

