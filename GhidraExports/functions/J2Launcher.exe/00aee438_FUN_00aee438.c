// FUN_00aee438 at 00aee438

void __thiscall FUN_00aee438(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    uVar1 = **(uint **)(param_1 + 0x18);
  }
  if (uVar1 < param_4) {
    param_4 = uVar1;
  }
  FUN_00aee400(4,param_3,param_4);
  return;
}

