// FUN_00521e0e at 00521e0e

void FUN_00521e0e(void)

{
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  (**(code **)(*(int *)*unaff_EDI + 0x14))(&local_c,4);
  FUN_00521ea1(unaff_ESI,local_c);
  (**(code **)(*(int *)*unaff_EDI + 0x14))(&local_10,4);
  local_8 = 0;
  *(byte *)(unaff_ESI + 4) = (local_10 != 0) - 1U & 2 | *(byte *)(unaff_ESI + 4) & 0xfd;
  if (local_c != 0) {
    do {
      (**(code **)(*(int *)*unaff_EDI + 0x14))(&local_14,4);
      if (local_c - local_10 <= local_8) {
        FUN_00521d2c(local_14);
      }
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  (**(code **)(*(int *)*unaff_EDI + 0x14))(&local_18,4);
  *(byte *)(unaff_ESI + 4) = *(byte *)(unaff_ESI + 4) | 1;
  *(undefined4 *)(unaff_ESI + 0x10) = local_18;
  return;
}

