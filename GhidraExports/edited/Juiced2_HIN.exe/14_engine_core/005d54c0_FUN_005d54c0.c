// FUN_005d54c0 at 005d54c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d54c0(float param_1)

{
  int unaff_ESI;
  float in_XMM0_Da;
  float local_4;
  
  if ((*(int *)(unaff_ESI + 0x118) != 0) && (*(int *)(unaff_ESI + 0x11c) != 0)) {
    FUN_00573210();
    local_4 = _DAT_00791948;
    if (in_XMM0_Da < 40.0) {
      local_4 = _DAT_00791944;
    }
    FUN_005dda30(*(int *)(unaff_ESI + 0x118),&param_1);
    local_4 = local_4 * param_1;
    FUN_005dda30(*(int *)(unaff_ESI + 0x11c),&local_4);
  }
  return;
}

