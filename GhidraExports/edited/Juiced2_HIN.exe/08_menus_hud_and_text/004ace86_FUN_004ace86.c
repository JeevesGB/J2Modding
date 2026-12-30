// FUN_004ace86 at 004ace86

void __fastcall FUN_004ace86(int param_1)

{
  int iVar1;
  int extraout_ECX;
  int unaff_ESI;
  int local_14 [4];
  
  iVar1 = FUN_004aee6d(param_1);
  if (iVar1 == 1) {
    FUN_0040c3c2(local_14);
    FUN_00444caf(local_14);
    FUN_00553e50(unaff_ESI);
    FUN_00554c50();
    FUN_005554d0();
    *(uint *)(unaff_ESI + 0x154) = *(uint *)(unaff_ESI + 0x154) | 0x10000;
  }
  else {
    iVar1 = FUN_004aee6d(extraout_ECX);
    if (iVar1 == 0) {
      FUN_0040c3c2(local_14);
      FUN_00444caf(local_14);
      FUN_00553e50(unaff_ESI);
      FUN_00554c50();
      FUN_005554d0();
      *(uint *)(unaff_ESI + 0x154) = *(uint *)(unaff_ESI + 0x154) & 0xfffeffff;
    }
    else {
      FUN_0040c436(local_14);
      FUN_00553e50(unaff_ESI);
      FUN_00554c50();
      FUN_005554d0();
    }
  }
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  return;
}

