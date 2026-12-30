// FUN_00446d5a at 00446d5a

void FUN_00446d5a(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *pvVar4;
  int unaff_EDI;
  
  uVar2 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (*(float *)(unaff_EDI + 0x14) <= 0.0) {
    *(float *)(unaff_EDI + 0x10) =
         *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.4 + *(float *)(unaff_EDI + 0x10);
  }
  else {
    *(float *)(unaff_EDI + 0x14) =
         *(float *)(unaff_EDI + 0x14) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  }
  if (1.0 < *(float *)(unaff_EDI + 0x10)) {
    *(undefined4 *)(unaff_EDI + 0x10) = 0x3f800000;
  }
  FUN_0056a1a0("Winnings",0);
  FUN_00407c97(extraout_ECX);
  FUN_00564960();
  FUN_0056a1a0("CashVal",0);
  fVar1 = *(float *)(unaff_EDI + 0x10);
  if (fVar1 == 1.0) {
    FUN_00516b31(-1);
    pvVar4 = extraout_ECX_00;
  }
  else {
    iVar3 = FUN_00516b31(-1);
    FUN_0044aceb((float)(*(int *)(iVar3 + 0x14) - *(int *)(unaff_EDI + 0xc)),fVar1,
                 (float)*(int *)(iVar3 + 0x14));
    *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
    pvVar4 = extraout_ECX_01;
  }
  FUN_00407c97(pvVar4);
  FUN_00564960();
  __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return;
}

