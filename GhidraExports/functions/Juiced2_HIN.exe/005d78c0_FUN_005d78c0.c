// FUN_005d78c0 at 005d78c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d78c0(int param_1)

{
  undefined4 *in_EAX;
  
  _DAT_007af7a0 = *in_EAX;
  _DAT_007af7a4 = in_EAX[1];
  _DAT_007af7a8 = in_EAX[2];
  _DAT_007af7ac = in_EAX[3];
  if (0x20 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x20;
  }
  if (*(uint *)(param_1 + 100) < 0x21) {
    *(undefined4 *)(param_1 + 100) = 0x21;
  }
  if (*(int *)(DAT_007d4710 + 0xb4) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xb4),in_EAX);
  }
  return;
}

