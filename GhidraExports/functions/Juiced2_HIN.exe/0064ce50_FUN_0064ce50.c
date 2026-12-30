// FUN_0064ce50 at 0064ce50

void __fastcall FUN_0064ce50(int param_1)

{
  float in_XMM0_Da;
  float fVar1;
  float fVar2;
  
  *(float *)(param_1 + 0x15c) = in_XMM0_Da;
  if (3500.0 <= in_XMM0_Da) {
    in_XMM0_Da = 3500.0;
  }
  fVar1 = in_XMM0_Da * DAT_007688b4;
  fVar2 = 0.0;
  *(float *)(param_1 + 0x160) = fVar1;
  if (fVar1 != 0.0) {
    fVar2 = 1.0 / fVar1;
  }
  *(float *)(param_1 + 0x164) = fVar2;
  return;
}

