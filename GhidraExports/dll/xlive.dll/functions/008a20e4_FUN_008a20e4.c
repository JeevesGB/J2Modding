// FUN_008a20e4 at 008a20e4

undefined4 FUN_008a20e4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00403f5c + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x24);
  return 0;
}

