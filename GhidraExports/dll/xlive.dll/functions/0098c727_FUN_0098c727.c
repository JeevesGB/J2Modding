// FUN_0098c727 at 0098c727

undefined4 __thiscall FUN_0098c727(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = FUN_0099ed22(*param_2,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

