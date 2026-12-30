// FUN_005c7720 at 005c7720

void FUN_005c7720(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  undefined4 local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0x158);
  if (puVar2 != *(undefined4 **)(unaff_EDI + 0x15c)) {
    do {
      (**(code **)(*(int *)*puVar2 + 8))(param_1);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(unaff_EDI + 0x15c));
  }
  iVar1 = DAT_007d4710;
  fStack_1c = *(float *)(unaff_EDI + 0xc0);
  fStack_c = *(float *)(unaff_EDI + 0x54);
  local_20 = *(float *)(unaff_EDI + 0xbc);
  local_18 = (*(float *)(unaff_EDI + 0xc4) - 1.0) / (*(float *)(unaff_EDI + 0xc4) - fStack_1c);
  fStack_14 = 1.0 - local_18 * fStack_1c;
  local_10 = *(undefined4 *)(unaff_EDI + 0x58);
  fStack_8 = 0.5 - fStack_c * 0.5;
  fStack_4 = fStack_c * local_20;
  FUN_005dda90(*(int *)(DAT_007d4710 + 0xf0),&local_20);
  FUN_005dda90(*(int *)(iVar1 + 0xf4),&local_10);
  return;
}

