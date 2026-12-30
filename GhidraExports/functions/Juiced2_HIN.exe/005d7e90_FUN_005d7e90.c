// FUN_005d7e90 at 005d7e90

void __fastcall FUN_005d7e90(int param_1)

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
  
  DAT_007af760 = *in_EAX;
  DAT_007af764 = in_EAX[1];
  DAT_007af768 = in_EAX[2];
  DAT_007af76c = in_EAX[3];
  if (0x1c < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x1c;
  }
  if (*(uint *)(param_1 + 100) < 0x1d) {
    *(undefined4 *)(param_1 + 100) = 0x1d;
  }
  if (*(int *)(DAT_007d4710 + 0x84) != 0) {
    local_24 = DAT_007af760;
    local_20 = DAT_007af764;
    local_1c = DAT_007af768;
    local_18 = DAT_007af76c;
    local_14 = DAT_007af770;
    local_10 = DAT_007af774;
    local_c = DAT_007af778;
    local_8 = DAT_007af77c;
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0x84),&local_24);
  }
  return;
}

