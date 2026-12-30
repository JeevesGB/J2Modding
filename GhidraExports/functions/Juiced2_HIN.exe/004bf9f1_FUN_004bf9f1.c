// FUN_004bf9f1 at 004bf9f1

void FUN_004bf9f1(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  uint local_c;
  int local_8;
  uint local_4;
  
  iVar2 = *unaff_EDI;
  local_4 = 0;
  if ((unaff_EDI[1] - iVar2) / 0x8c != 0) {
    local_8 = 0;
    do {
      piVar1 = (int *)(local_8 + iVar2);
      local_c = 0;
      if ((piVar1[1] - *piVar1) / 0x410 != 0) {
        do {
          FUN_004bd719();
          local_c = local_c + 1;
        } while (local_c < (uint)((piVar1[1] - *piVar1) / 0x410));
      }
      iVar2 = *unaff_EDI;
      local_4 = local_4 + 1;
      local_8 = local_8 + 0x8c;
    } while (local_4 < (uint)((unaff_EDI[1] - iVar2) / 0x8c));
  }
  return;
}

