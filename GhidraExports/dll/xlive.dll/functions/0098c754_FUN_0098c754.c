// FUN_0098c754 at 0098c754

undefined4 __thiscall FUN_0098c754(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(param_1 + 0x14) == '\0') {
    uVar1 = FUN_0099ed94(*param_3,param_2,param_3);
  }
  else {
    *param_2 = 0;
    uVar1 = 1;
  }
  return uVar1;
}

