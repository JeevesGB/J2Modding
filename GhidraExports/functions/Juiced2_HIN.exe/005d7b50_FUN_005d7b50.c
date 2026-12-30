// FUN_005d7b50 at 005d7b50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d7b50(undefined4 *param_1)

{
  int in_EAX;
  
  _DAT_007af730 = *param_1;
  _DAT_007af734 = param_1[1];
  _DAT_007af738 = param_1[2];
  _DAT_007af73c = param_1[3];
  if (*(int *)(in_EAX + 0x44) == 3) {
    _DAT_007af368 = 0;
    _DAT_007af360 = 0;
    _DAT_007af364 = 0;
  }
  else {
    _DAT_007af360 = *param_1;
    _DAT_007af364 = param_1[1];
    _DAT_007af368 = param_1[2];
  }
  if (0x19 < *(uint *)(in_EAX + 0x60)) {
    *(undefined4 *)(in_EAX + 0x60) = 0x19;
  }
  if (*(uint *)(in_EAX + 100) < 0x1a) {
    *(undefined4 *)(in_EAX + 100) = 0x1a;
  }
  if (0xd < *(uint *)(in_EAX + 0x68)) {
    *(undefined4 *)(in_EAX + 0x68) = 0xd;
  }
  if (*(uint *)(in_EAX + 0x6c) < 0xe) {
    *(undefined4 *)(in_EAX + 0x6c) = 0xe;
  }
  if (*(int *)(DAT_007d4710 + 0x8c) != 0) {
    FUN_005dda90(*(int *)(DAT_007d4710 + 0x8c),param_1);
  }
  return;
}

