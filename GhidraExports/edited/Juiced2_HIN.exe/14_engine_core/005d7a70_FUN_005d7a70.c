// FUN_005d7a70 at 005d7a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7a70(int param_1)

{
  undefined4 *in_EAX;
  
  _DAT_007af820 = *in_EAX;
  _DAT_007af824 = in_EAX[1];
  _DAT_007af828 = in_EAX[2];
  _DAT_007af82c = in_EAX[3];
  if (0x28 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x28;
  }
  if (*(uint *)(param_1 + 100) < 0x29) {
    *(undefined4 *)(param_1 + 100) = 0x29;
  }
  if (*(int *)(DAT_007d4710 + 0xc4) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xc4),in_EAX);
  }
  return;
}

