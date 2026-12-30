// FUN_004be61a at 004be61a

void FUN_004be61a(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_14;
  int local_10;
  uint local_c;
  
  iVar2 = *param_1;
  local_14 = 0;
  if ((param_1[1] - iVar2) / 0x70 != 0) {
    local_10 = 0;
    do {
      piVar1 = (int *)(local_10 + iVar2);
      local_c = 0;
      if ((piVar1[1] - *piVar1) / 0x410 != 0) {
        do {
          FUN_004bd719();
          local_c = local_c + 1;
        } while (local_c < (uint)((piVar1[1] - *piVar1) / 0x410));
      }
      iVar2 = *param_1;
      local_14 = local_14 + 1;
      local_10 = local_10 + 0x70;
    } while (local_14 < (uint)((param_1[1] - iVar2) / 0x70));
  }
  return;
}

