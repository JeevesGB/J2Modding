// FUN_005d8050 at 005d8050

void __fastcall FUN_005d8050(int param_1)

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
  
  DAT_007af780 = *in_EAX;
  DAT_007af784 = in_EAX[1];
  DAT_007af788 = in_EAX[2];
  DAT_007af78c = in_EAX[3];
  if (0x1e < *(uint *)(param_1 + 0x60)) {
    *(undefined4 *)(param_1 + 0x60) = 0x1e;
  }
  if (*(uint *)(param_1 + 100) < 0x1f) {
    *(undefined4 *)(param_1 + 100) = 0x1f;
  }
  if (*(int *)(DAT_007d4710 + 0x88) != 0) {
    local_24 = DAT_007af780;
    local_20 = DAT_007af784;
    local_1c = DAT_007af788;
    local_18 = DAT_007af78c;
    local_14 = DAT_007af790;
    local_10 = DAT_007af794;
    local_c = DAT_007af798;
    local_8 = DAT_007af79c;
    FUN_005dd9c0(*(int *)(DAT_007d4710 + 0x88),&local_24);
  }
  return;
}

