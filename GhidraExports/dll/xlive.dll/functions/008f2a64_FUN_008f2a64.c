// FUN_008f2a64 at 008f2a64

DWORD FUN_008f2a64(undefined4 param_1,uint *param_2,uint *param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint *puVar4;
  bool bVar5;
  uint local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  if (param_2 == (uint *)0x0) {
    local_14 = 0;
  }
  else {
    local_14 = *param_2 & 0xffff;
  }
  local_10 = 0;
  if (local_14 != 0) {
    puVar4 = param_3 + param_4 * 9 + 2;
    local_c = param_2;
    do {
      local_c = local_c + 1;
      uVar2 = *local_c;
      *puVar4 = param_5;
      iVar1 = 0;
      bVar5 = param_4 == 0;
      puVar4[-2] = uVar2;
      puVar4[-1] = (uint)param_2;
      if (0 < param_4) {
        local_8 = param_3;
        do {
          if (*local_8 == uVar2) break;
          local_8 = local_8 + 9;
          iVar1 = iVar1 + 1;
        } while (iVar1 < param_4);
        bVar5 = iVar1 == param_4;
      }
      if (bVar5) {
        uVar2 = FUN_008f21d7(param_1,uVar2);
        puVar4[1] = uVar2;
        if (uVar2 == 0) {
          DVar3 = GetLastError();
          return DVar3;
        }
        puVar4[2] = param_5 | 0x20000000;
      }
      else {
        param_3[iVar1 * 9 + 4] = param_3[iVar1 * 9 + 4] | param_5 | 0x80000000;
        puVar4[2] = 0;
        puVar4[1] = param_3[iVar1 * 9 + 3];
      }
      local_10 = local_10 + 1;
      puVar4 = puVar4 + 9;
      param_4 = param_4 + 1;
    } while (local_10 < (int)local_14);
  }
  return 0;
}

