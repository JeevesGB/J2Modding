// FUN_005d84f0 at 005d84f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d84f0(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  _DAT_007af290 = *in_EAX;
  _DAT_007af294 = in_EAX[1];
  _DAT_007af298 = in_EAX[2];
  _DAT_007af29c = in_EAX[3];
  _DAT_007af2a0 = in_EAX[4];
  _DAT_007af2a4 = in_EAX[5];
  _DAT_007af2a8 = in_EAX[6];
  _DAT_007af2ac = in_EAX[7];
  _DAT_007af2b0 = in_EAX[8];
  _DAT_007af2b4 = in_EAX[9];
  _DAT_007af2b8 = in_EAX[10];
  _DAT_007af2bc = in_EAX[0xb];
  _DAT_007af2c0 = in_EAX[0xc];
  _DAT_007af2c4 = in_EAX[0xd];
  _DAT_007af2c8 = in_EAX[0xe];
  _DAT_007af2cc = in_EAX[0xf];
  _DAT_007af2d0 = in_EAX[0x10];
  _DAT_007af2d4 = in_EAX[0x11];
  _DAT_007af2d8 = in_EAX[0x12];
  _DAT_007af2dc = in_EAX[0x13];
  _DAT_007af2e0 = in_EAX[0x14];
  _DAT_007af2e4 = in_EAX[0x15];
  _DAT_007af2e8 = in_EAX[0x16];
  _DAT_007af2ec = in_EAX[0x17];
  _DAT_007af2f0 = in_EAX[0x18];
  _DAT_007af2f4 = in_EAX[0x19];
  _DAT_007af2f8 = in_EAX[0x1a];
  _DAT_007af2fc = in_EAX[0x1b];
  _DAT_007af300 = in_EAX[0x1c];
  _DAT_007af304 = in_EAX[0x1d];
  _DAT_007af308 = in_EAX[0x1e];
  _DAT_007af30c = in_EAX[0x1f];
  _DAT_007af310 = in_EAX[0x20];
  _DAT_007af314 = in_EAX[0x21];
  _DAT_007af318 = in_EAX[0x22];
  _DAT_007af31c = in_EAX[0x23];
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(uint *)(param_1 + 0x6c) < 9) {
    *(undefined4 *)(param_1 + 0x6c) = 9;
  }
  iVar1 = DAT_007d4710;
  if (*(int *)(DAT_007d4710 + 0x98) != 0) {
    FUN_005ddb10(*(int *)(DAT_007d4710 + 0x98),in_EAX);
  }
  if (*(int *)(iVar1 + 0x9c) != 0) {
    FUN_005dd9c0(*(int *)(iVar1 + 0x9c),in_EAX + 0x10);
  }
  return;
}

