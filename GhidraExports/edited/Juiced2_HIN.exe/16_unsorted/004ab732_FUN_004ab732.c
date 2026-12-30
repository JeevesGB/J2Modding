// FUN_004ab732 at 004ab732

void FUN_004ab732(void)

{
  int unaff_ESI;
  undefined4 *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  unaff_EDI[1] = *unaff_EDI;
  if (0 < (int)(*(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68) & 0xfffffffcU)) {
    do {
      FUN_0042a6cb(&local_8);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68) >> 2);
  }
  FUN_004c1cd5((undefined4 *)*unaff_EDI,(undefined4 *)unaff_EDI[1]);
  return;
}

