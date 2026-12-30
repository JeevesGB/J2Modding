// FUN_00836263 at 00836263

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00836263(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int unaff_EDI;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00765e7c(*(undefined4 *)(unaff_EDI + 4));
  if (0 < iVar1) {
    do {
      pbVar2 = (byte *)FUN_00765e8b(*(undefined4 *)(unaff_EDI + 4),local_8);
      if (((((*pbVar2 & 2) == 0) || ((*(byte *)(param_1 + 0xd) & 2) != 0)) &&
          ((iVar1 = FUN_00836fea(param_1 + -0x10,*(undefined4 *)(pbVar2 + 4)), iVar1 != 0 ||
           (iVar1 = *(int *)(param_1 + -8), iVar1 != 0)))) &&
         (iVar1 = FUN_00837002(param_1,pbVar2,iVar1,0), iVar1 == 0)) {
        return 0;
      }
      local_8 = local_8 + 1;
      iVar1 = FUN_00765e7c(*(undefined4 *)(unaff_EDI + 4));
    } while (local_8 < iVar1);
  }
  return 1;
}

