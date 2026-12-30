// FUN_0099aec4 at 0099aec4

undefined1 FUN_0099aec4(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00460d6c + uVar1) == param_1) {
      return 0;
    }
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x1c);
  return 1;
}

