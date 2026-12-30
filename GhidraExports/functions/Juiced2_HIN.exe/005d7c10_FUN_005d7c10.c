// FUN_005d7c10 at 005d7c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7c10(float *param_1)

{
  int in_EAX;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  _DAT_007af390 = *param_1;
  _DAT_007af394 = param_1[1];
  _DAT_007af398 = param_1[2];
  _DAT_007af39c = param_1[3];
  if (_DAT_007af390 < 0.0) {
    _DAT_007af390 = -0.0 - _DAT_007af390;
  }
  if (_DAT_007af394 < 0.0) {
    _DAT_007af394 = -0.0 - _DAT_007af394;
  }
  if (_DAT_007af398 < 0.0) {
    _DAT_007af398 = -0.0 - _DAT_007af398;
  }
  DAT_007af740 = _DAT_007af390;
  DAT_007af744 = _DAT_007af394;
  DAT_007af748 = _DAT_007af398;
  DAT_007af74c = _DAT_007af39c;
  if (0x1a < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x1a;
  }
  if (*(uint *)(in_EAX + 100) < 0x1b) {
    *(undefined4 *)(in_EAX + 100) = 0x1b;
  }
  if (0x10 < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 0x10;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0x11) {
    *(undefined4 *)(in_EAX + 0x6c) = 0x11;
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

