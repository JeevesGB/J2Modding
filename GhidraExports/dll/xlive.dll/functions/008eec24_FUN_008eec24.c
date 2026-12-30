// FUN_008eec24 at 008eec24

undefined4 __thiscall FUN_008eec24(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 != 6)) {
    uVar1 = 0x80072726;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 8);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0xc);
    uVar1 = 0;
  }
  return uVar1;
}

