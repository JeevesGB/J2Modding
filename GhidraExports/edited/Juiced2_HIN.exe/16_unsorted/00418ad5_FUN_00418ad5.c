// FUN_00418ad5 at 00418ad5

void __fastcall FUN_00418ad5(int param_1)

{
  undefined1 uVar1;
  float fVar2;
  float in_XMM1_Da;
  
  fVar2 = 0.0;
  if ((0.0 <= in_XMM1_Da) && (fVar2 = 1.0, in_XMM1_Da <= 1.0)) {
    fVar2 = in_XMM1_Da;
  }
  uVar1 = (undefined1)(int)(fVar2 * 255.0);
  *(undefined1 *)(param_1 + 0x1b) = uVar1;
  *(undefined1 *)(param_1 + 0x1f) = uVar1;
  *(undefined1 *)(param_1 + 0x23) = uVar1;
  *(undefined1 *)(param_1 + 0x27) = uVar1;
  return;
}

