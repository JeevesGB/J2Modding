// FUN_0046d248 at 0046d248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0046d248(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  (*DAT_00cc7476)(&DAT_009e0370);
  (*DAT_009e034c)(param_1);
  iVar1 = (*DAT_00cc7652)(param_1);
  if (iVar1 != 0) {
    FUN_00488543(param_1);
  }
  (*DAT_00cc747a)(&DAT_009e0370);
  return CONCAT44(unaff_EDI,_DAT_0000000c);
}

