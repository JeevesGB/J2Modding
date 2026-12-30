// FUN_004fdc65 at 004fdc65

void FUN_004fdc65(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *this;
  void *extraout_ECX;
  void *this_00;
  int unaff_EDI;
  
  bVar1 = false;
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  iVar3 = DAT_007992b4;
  if (iVar2 != 0) {
    this_00 = this;
    if (*(int *)(DAT_007992b4 + 0x140) != 0) {
      iVar2 = FUN_004f6235(this,0);
      this_00 = extraout_ECX;
      if ((int)*(char *)(iVar3 + 0x144) == *(int *)(iVar2 + 4)) {
        bVar1 = true;
      }
    }
    iVar3 = FUN_004f6235(this_00,0);
    if (*(float *)(unaff_EDI + 0xbd4) * 0.5 <
        *(float *)(*(int *)(*(int *)(iVar3 + 0x2c) + 0x270) + 0xa4)) {
      bVar1 = true;
    }
    iVar3 = *(int *)(unaff_EDI + 0xbe8);
    if ((iVar3 < 3) && (bVar1)) {
      *(int *)(unaff_EDI + 0xbe8) = iVar3 + 1;
    }
  }
  return;
}

