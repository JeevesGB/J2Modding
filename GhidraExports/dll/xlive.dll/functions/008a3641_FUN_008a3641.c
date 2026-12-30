// FUN_008a3641 at 008a3641

void FUN_008a3641(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = 0x11f;
  *param_2 = 0;
  do {
    if (param_1 == (&DAT_00a695d8)[uVar1 * 2]) {
      *param_2 = 1;
      uVar2 = *(undefined4 *)(uVar1 * 8 + 0xa695dc);
      break;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2f);
  FUN_008a362d(uVar2);
  return;
}

