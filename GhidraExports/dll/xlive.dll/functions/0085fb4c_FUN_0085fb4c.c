// FUN_0085fb4c at 0085fb4c

undefined4 __thiscall FUN_0085fb4c(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 1;
    }
    return 0;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_00862c43(0xffffffff,1,0,0x80,param_1 + 0xc,param_1 + 0x10,param_1 + 0x20610,0,
                         param_1 + 8);
  }
  return uVar1;
}

