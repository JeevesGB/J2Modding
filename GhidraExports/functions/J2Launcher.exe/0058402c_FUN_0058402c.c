// FUN_0058402c at 0058402c

undefined4 FUN_0058402c(void)

{
  undefined4 uVar1;
  
  if (DAT_00a11b58 == (code *)0x0) {
    if ((DAT_00a11b60 == 0) &&
       (DAT_00a11b60 = (*(code *)PTR_FUN_00cc754e)(s_wnaspi32_dll_00c66ce8), DAT_00a11b60 == 0)) {
      DAT_00a11b64 = 2;
      return 0;
    }
    DAT_00a11b58 = (code *)(*(code *)PTR_FUN_00cc74e2)(DAT_00a11b60,s_SendASPI32Command_00c6695c);
    if (DAT_00a11b58 == (code *)0x0) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00584074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00a11b58)();
  return uVar1;
}

