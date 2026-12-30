// FUN_005ff1e0 at 005ff1e0

void FUN_005ff1e0(int param_1,undefined4 param_2)

{
  int in_EAX;
  float fVar1;
  float fVar2;
  
  FUN_00432078();
  if (DAT_007a0dbc == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar2 = *(float *)(param_1 + 0x164);
    fVar1 = ABS(fVar2);
    if (fVar2 < 0.0) {
      fVar1 = DAT_0078b7a4;
    }
    FUN_005b07d0(*(int *)(param_1 + 0xb0));
    if (DAT_007733b0 <= fVar2) {
      fVar1 = DAT_00794358;
    }
    if (DAT_007d4960 != 0) {
      fVar1 = fVar1 * fVar1;
    }
  }
  fVar2 = fVar1 * DAT_0078b770;
  *(undefined4 *)(in_EAX + 0x10) = param_2;
  *(float *)(in_EAX + 0x14) = fVar1 * 0.05;
  *(float *)(in_EAX + 0x18) = fVar2;
  return;
}

