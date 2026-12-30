// FUN_005d8720 at 005d8720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d8720(undefined4 *param_1)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x48) = *param_1;
  *(undefined4 *)(in_EAX + 0x4c) = param_1[1];
  *(undefined4 *)(in_EAX + 0x50) = param_1[2];
  *(undefined4 *)(in_EAX + 0x54) = param_1[3];
  _DAT_007af32c = *(float *)(in_EAX + 0x58);
  _DAT_007af320 = *(float *)(in_EAX + 0x48) * _DAT_007af32c;
  _DAT_007af324 = *(float *)(in_EAX + 0x4c) * _DAT_007af32c;
  _DAT_007af328 = *(float *)(in_EAX + 0x50) * _DAT_007af32c;
  _DAT_007af32c = *(float *)(in_EAX + 0x54) * _DAT_007af32c;
  if (9 < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 9;
  }
  if (*(uint *)(in_EAX + 0x6c) < 10) {
    *(undefined4 *)(in_EAX + 0x6c) = 10;
  }
  if (*(int *)(DAT_007d4710 + 0xac) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xac),param_1);
  }
  return;
}

