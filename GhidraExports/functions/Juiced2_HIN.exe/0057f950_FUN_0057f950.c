// FUN_0057f950 at 0057f950

undefined4 FUN_0057f950(uint param_1,void *param_2)

{
  uint uVar1;
  int unaff_ESI;
  uint unaff_EDI;
  
  if ((*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) & 0xfffffffcU) == 0) {
    if (*(uint *)(unaff_ESI + 0x18) < param_1) {
      *(uint *)(unaff_ESI + 0x18) = param_1;
    }
    *(undefined4 *)(unaff_ESI + 0x2c) = 1;
    return 1;
  }
  if (((param_2 != (void *)0x0) &&
      (unaff_EDI < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2))) &&
     (*(uint *)(*(int *)(unaff_ESI + 0x1c) + unaff_EDI * 4) < param_1)) {
    uVar1 = FUN_0057f910(unaff_EDI);
    _memcpy((void *)(unaff_EDI * 0x400 + *(int *)(unaff_ESI + 0xc)),param_2,uVar1);
    *(uint *)(*(int *)(unaff_ESI + 0x1c) + unaff_EDI * 4) = param_1;
    if (*(uint *)(unaff_ESI + 0x18) < param_1) {
      *(uint *)(unaff_ESI + 0x18) = param_1;
    }
    *(undefined4 *)(unaff_ESI + 0x2c) = 1;
    uVar1 = 0;
    if (*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2 != 0) {
      while ((uVar1 < (uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2) &&
             (*(int *)(*(int *)(unaff_ESI + 0x1c) + uVar1 * 4) == *(int *)(unaff_ESI + 0x18)))) {
        uVar1 = uVar1 + 1;
        if ((uint)(*(int *)(unaff_ESI + 0x20) - *(int *)(unaff_ESI + 0x1c) >> 2) <= uVar1) {
          return 1;
        }
      }
      *(undefined4 *)(unaff_ESI + 0x2c) = 0;
    }
    return 1;
  }
  return 0;
}

