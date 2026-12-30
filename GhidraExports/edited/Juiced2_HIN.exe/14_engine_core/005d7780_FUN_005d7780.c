// FUN_005d7780 at 005d7780

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7780(int param_1)

{
  undefined8 *in_EAX;
  
  _DAT_007af610 = *in_EAX;
  _DAT_007af618 = in_EAX[1];
  _DAT_007af620 = in_EAX[2];
  _DAT_007af628 = in_EAX[3];
  _DAT_007af630 = in_EAX[4];
  _DAT_007af638 = in_EAX[5];
  if (7 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 7;
  }
  if (*(uint *)(param_1 + 100) < 10) {
    *(undefined4 *)(param_1 + 100) = 10;
  }
  if (*(int *)(DAT_007d4710 + 0x70) != 0) {
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0x70),in_EAX);
  }
  return;
}

