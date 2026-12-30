// FUN_0051a26e at 0051a26e

void __fastcall FUN_0051a26e(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)local_90;
  uVar2 = *(undefined4 *)(unaff_ESI + 0x14);
  FUN_00570730(param_1,local_90,"SetCash: Old = %d");
  if ((*(int *)(unaff_ESI + 0x14) < 1000000) && (1000000 < unaff_EDI)) {
    FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x8a);
    uVar2 = extraout_ECX;
  }
  if ((*(int *)(unaff_ESI + 0x14) < 100000000) && (100000000 < unaff_EDI)) {
    FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x8b);
    uVar2 = extraout_ECX_00;
  }
  iVar1 = unaff_EDI - *(int *)(unaff_ESI + 0x14);
  FUN_00570730(uVar2,local_90,"SetCash: Added = %d");
  *(int *)(unaff_ESI + 0x14) = unaff_EDI;
  if (unaff_EDI < 0) {
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
  }
  FUN_00570730(iVar1,local_90,"SetCash: New = %d");
  __security_check_cookie(local_c ^ (uint)local_90);
  return;
}

