// FUN_005d7700 at 005d7700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7700(int param_1)

{
  undefined8 *in_EAX;
  
  _DAT_007af5e0 = *in_EAX;
  _DAT_007af5e8 = in_EAX[1];
  _DAT_007af5f0 = in_EAX[2];
  _DAT_007af5f8 = in_EAX[3];
  _DAT_007af600 = in_EAX[4];
  _DAT_007af608 = in_EAX[5];
  if (4 < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 4;
  }
  if (*(uint *)(param_1 + 100) < 7) {
    *(undefined4 *)(param_1 + 100) = 7;
  }
  if (*(int *)(DAT_007d4710 + 0x6c) != 0) {
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0x6c),in_EAX);
  }
  return;
}

