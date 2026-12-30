// FUN_008dbaa7 at 008dbaa7

uint __thiscall FUN_008dbaa7(int param_1,short param_2)

{
  uint uVar1;
  short *psVar2;
  
  uVar1 = 0;
  psVar2 = (short *)(param_1 + 0x108ec);
  do {
    if (*psVar2 == param_2) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (uVar1 < 4);
  return 4;
}

