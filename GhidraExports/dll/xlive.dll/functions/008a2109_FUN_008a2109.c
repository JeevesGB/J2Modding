// FUN_008a2109 at 008a2109

undefined4 FUN_008a2109(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00403f80 + uVar1) == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x30);
  return 0;
}

