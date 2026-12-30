// FUN_004a9b9c at 004a9b9c

/* WARNING: Removing unreachable block (ram,0x004a9c07) */
/* WARNING: Removing unreachable block (ram,0x004a9c21) */
/* WARNING: Removing unreachable block (ram,0x004a9c2c) */
/* WARNING: Removing unreachable block (ram,0x004a9c4c) */
/* WARNING: Removing unreachable block (ram,0x004a9c4f) */
/* WARNING: Removing unreachable block (ram,0x004a9bca) */
/* WARNING: Removing unreachable block (ram,0x004a9bd0) */
/* WARNING: Removing unreachable block (ram,0x004a9bd2) */
/* WARNING: Removing unreachable block (ram,0x004a9bd6) */
/* WARNING: Removing unreachable block (ram,0x004a9bdd) */
/* WARNING: Removing unreachable block (ram,0x004a9be5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a9b9c(void)

{
  int *unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_00499865(unaff_EDI[1] - *unaff_EDI >> 2);
  unaff_EDI[1] = *unaff_EDI;
  local_c = 0;
  local_10 = _DAT_00000000;
  if ((unaff_EDI[1] - *unaff_EDI & 0xfffffffcU) == 0) {
    FUN_0042a6cb(&local_10);
  }
  FUN_0056e3b0(0);
  return;
}

