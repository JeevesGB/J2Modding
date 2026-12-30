// FUN_005d7680 at 005d7680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7680(int param_1)

{
  undefined8 *in_EAX;
  
  _DAT_007af5a0 = *in_EAX;
  _DAT_007af5a8 = in_EAX[1];
  _DAT_007af5b0 = in_EAX[2];
  _DAT_007af5b8 = in_EAX[3];
  _DAT_007af5c0 = in_EAX[4];
  _DAT_007af5c8 = in_EAX[5];
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(uint *)(param_1 + 100) < 3) {
    *(undefined4 *)(param_1 + 100) = 3;
  }
  if (*(int *)(DAT_007d4710 + 100) != 0) {
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 100),in_EAX);
  }
  return;
}

