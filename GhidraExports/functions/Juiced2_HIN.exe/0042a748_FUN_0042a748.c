// FUN_0042a748 at 0042a748

void FUN_0042a748(void)

{
  void *pvVar1;
  uint uVar2;
  int *unaff_ESI;
  uint local_10;
  int local_c;
  void *local_8;
  
  if ((uint)unaff_ESI[2] < 0x30) {
    pvVar1 = (void *)FUN_00401086(0x89f40);
    uVar2 = (unaff_ESI[1] - *unaff_ESI) / 0x2dfc;
    if (*unaff_ESI != 0) {
      local_10 = 0x30;
      if (uVar2 < 0x30) {
        local_10 = uVar2;
      }
      if (local_10 != 0) {
        local_c = 0;
        local_8 = pvVar1;
        do {
          if (local_8 != (void *)0x0) {
            _memcpy(local_8,(void *)(*unaff_ESI + local_c),0x2dfc);
          }
          local_c = local_c + 0x2dfc;
          local_8 = (void *)((int)local_8 + 0x2dfc);
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)pvVar1;
    unaff_ESI[1] = (int)(uVar2 * 0x2dfc + (int)pvVar1);
    unaff_ESI[2] = 0x30;
  }
  else if (0x30 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2dfc)) {
    unaff_ESI[1] = *unaff_ESI + 0x89f40;
  }
  return;
}

