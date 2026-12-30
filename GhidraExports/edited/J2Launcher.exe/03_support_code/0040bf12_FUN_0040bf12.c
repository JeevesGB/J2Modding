// FUN_0040bf12 at 0040bf12

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bf12(int param_1)

{
  if (((*(uint *)(param_1 + 0xc) & 0x83) != 0) && ((*(uint *)(param_1 + 0xc) & 8) != 0)) {
    _free(*(void **)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0040bf2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_00cf4958)();
    return;
  }
  return;
}

