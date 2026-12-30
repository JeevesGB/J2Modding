// FUN_005d7930 at 005d7930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7930(int param_1)

{
  undefined4 *in_EAX;
  
  _DAT_007af7b0 = *in_EAX;
  _DAT_007af7b4 = in_EAX[1];
  _DAT_007af7b8 = in_EAX[2];
  _DAT_007af7bc = in_EAX[3];
  if (0x21 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x21;
  }
  if (*(uint *)(param_1 + 100) < 0x22) {
    *(undefined4 *)(param_1 + 100) = 0x22;
  }
  if (*(int *)(DAT_007d4710 + 0xb8) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xb8),in_EAX);
  }
  return;
}

