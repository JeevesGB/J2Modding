// FUN_0098ec6d at 0098ec6d

undefined1 FUN_0098ec6d(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(int *)((int)&DAT_00460818 + uVar1)) {
      return 1;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x1c);
  return 0;
}

