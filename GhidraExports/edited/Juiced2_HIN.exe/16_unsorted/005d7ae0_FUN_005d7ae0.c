// FUN_005d7ae0 at 005d7ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7ae0(int param_1)

{
  undefined4 *in_EAX;
  
  _DAT_007af7c0 = *in_EAX;
  _DAT_007af7c4 = in_EAX[1];
  _DAT_007af7c8 = in_EAX[2];
  _DAT_007af7cc = in_EAX[3];
  if (0x22 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x22;
  }
  if (*(uint *)(param_1 + 100) < 0x23) {
    *(undefined4 *)(param_1 + 100) = 0x23;
  }
  if (*(int *)(DAT_007d4710 + 0x90) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x90),in_EAX);
  }
  return;
}

