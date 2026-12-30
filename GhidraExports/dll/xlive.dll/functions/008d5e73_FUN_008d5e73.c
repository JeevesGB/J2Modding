// FUN_008d5e73 at 008d5e73

void FUN_008d5e73(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  uVar1 = 0;
  do {
    if ((param_1 & uVar2) != 0) {
      return;
    }
    uVar1 = uVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (uVar1 < 0x20);
  return;
}

