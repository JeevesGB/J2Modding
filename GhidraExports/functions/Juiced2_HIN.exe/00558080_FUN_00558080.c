// FUN_00558080 at 00558080

void __fastcall FUN_00558080(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  iVar1 = *(int *)(param_2 + 0x40);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x3c) >> 3 & 0x1f;
    if ((uVar2 == 9) || (uVar2 == 10)) {
      *(char *)(param_2 + 0x24b) = (char)(int)(*(float *)(iVar1 + 0x28) * 255.0);
    }
    uVar2 = *(uint *)(iVar1 + 0x3c) >> 3 & 0x1f;
    if ((uVar2 == 9) || (uVar2 == 10)) {
      DAT_00780fe0._3_1_ = (byte)(int)(*(float *)(iVar1 + 0x28) * 255.0);
    }
    uVar2 = *(uint *)(*(int *)(param_2 + 0x40) + 0x3c) >> 3 & 0x1f;
    if ((uVar2 == 9) || (uVar2 == 10)) {
      DAT_00780fe4._3_1_ = (byte)(int)(*(float *)(*(int *)(param_2 + 0x40) + 0x28) * 255.0);
    }
  }
  if (*(float *)(param_2 + 0x24c) < (float)*(byte *)(param_2 + 0x24b) * 0.003921569) {
    *(char *)(param_2 + 0x24b) = (char)(int)(*(float *)(param_2 + 0x24c) * 255.0);
  }
  fVar3 = (float)*(byte *)(param_2 + 0x24b) * 0.003921569;
  if (fVar3 < (float)DAT_00780fe0._3_1_ * 0.003921569) {
    DAT_00780fe0._3_1_ = (byte)(int)(fVar3 * 255.0);
  }
  fVar3 = (float)*(byte *)(param_2 + 0x24b) * 0.003921569;
  if (fVar3 < (float)DAT_00780fe4._3_1_ * 0.003921569) {
    DAT_00780fe4._3_1_ = (byte)(int)(fVar3 * 255.0);
  }
  return;
}

