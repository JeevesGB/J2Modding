// FUN_008e836c at 008e836c

uint __fastcall FUN_008e836c(int param_1)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  FUN_0044fc25(2,&DAT_00405dbc);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  local_21c = 0;
  local_118 = 0;
  if (iVar2 == 0) {
    return 0x801c2749;
  }
  if (iVar2 == 1) {
    local_218 = *(undefined4 *)(param_1 + 0x18);
    local_21c = 1;
    local_118 = 1;
    local_114 = local_218;
    iVar2 = FUN_004d4c80(0,0,&local_21c,&local_118,&local_14);
    if (iVar2 == -1) {
      DVar3 = GetLastError();
      local_8 = DVar3 | 0x801c0000;
      if ((int)local_8 < 0) {
        return local_8;
      }
    }
    iVar2 = FUN_008f1b9d(*(undefined4 *)(param_1 + 0x18),&local_118);
    if (iVar2 != 0) {
      return 0x801c274c;
    }
    iVar2 = FUN_008f1b9d(*(undefined4 *)(param_1 + 0x18),&local_21c);
    if (iVar2 == 0) {
      return local_8;
    }
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (iVar2 != 2) {
      return 0x801c2726;
    }
    local_c = FUN_008e82d9();
    if ((int)local_c < 0) {
      return local_c;
    }
    uVar1 = FUN_008e8246();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if ((local_c != 2) && (uVar1 != 2)) {
      return local_8;
    }
  }
  return 2;
}

