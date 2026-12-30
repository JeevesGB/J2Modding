// FUN_0092cdd7 at 0092cdd7

void FUN_0092cdd7(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 local_58 [80];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0092ccd6(param_1,param_2);
  FUN_0092cd9b(param_1,local_58);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

