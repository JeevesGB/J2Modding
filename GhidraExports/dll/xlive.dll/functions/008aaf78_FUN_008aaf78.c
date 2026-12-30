// FUN_008aaf78 at 008aaf78

undefined4 __thiscall FUN_008aaf78(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    if (*(uint *)(param_1 + 0x10) < param_2) {
      param_2 = *(uint *)(param_1 + 0x10);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x2c + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

