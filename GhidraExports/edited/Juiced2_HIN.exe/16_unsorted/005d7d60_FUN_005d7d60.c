// FUN_005d7d60 at 005d7d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7d60(int param_1)

{
  undefined4 *in_EAX;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_007af750 = *in_EAX;
  DAT_007af754 = in_EAX[1];
  DAT_007af758 = in_EAX[2];
  DAT_007af75c = in_EAX[3];
  if (0x1b < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x1b;
  }
  if (*(uint *)(param_1 + 100) < 0x1c) {
    *(undefined4 *)(param_1 + 100) = 0x1c;
  }
  _DAT_007af380 = *in_EAX;
  _DAT_007af384 = in_EAX[1];
  _DAT_007af388 = in_EAX[2];
  _DAT_007af38c = in_EAX[3];
  if (0xf < *(uint *)(param_1 + 0x68)) {
    *(undefined4 *)(param_1 + 0x68) = 0xf;
  }
  if (*(uint *)(param_1 + 0x6c) < 0x10) {
    *(undefined4 *)(param_1 + 0x6c) = 0x10;
  }
  if (*(int *)(DAT_007d4710 + 0x80) != 0) {
    local_24 = DAT_007af740;
    local_20 = DAT_007af744;
    local_1c = DAT_007af748;
    local_18 = DAT_007af74c;
    local_14 = DAT_007af750;
    local_10 = DAT_007af754;
    local_c = DAT_007af758;
    local_8 = DAT_007af75c;
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0x80),&local_24);
  }
  return;
}

