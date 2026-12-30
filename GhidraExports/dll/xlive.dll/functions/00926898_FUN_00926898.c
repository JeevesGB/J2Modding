// FUN_00926898 at 00926898

void __fastcall FUN_00926898(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint *_Dst;
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  iVar5 = 0;
  _Dst = (uint *)param_1[1];
  if (0 < param_1[7]) {
    do {
      memset(_Dst,0,param_1[9] << 2);
      _Dst = (uint *)((int)_Dst + param_1[3]);
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[7]);
  }
  local_8 = param_1[9];
  uVar3 = local_8 & 0x8000000f;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff0) + 1;
  }
  if (uVar3 != 0) {
    local_8 = local_8 + (0x10 - uVar3);
  }
  if (param_1[2] <= (int)local_8) {
    local_8 = param_1[2];
  }
  local_14 = 0;
  if (-1 < (int)(*(ushort *)((int)param_1 + 0x12) - 8)) {
    do {
      iVar5 = param_1[2];
      iVar2 = *param_1;
      local_10 = 0;
      local_c = _Dst;
      if (0 < (int)local_8) {
        do {
          local_1c = (char *)(local_10 + iVar5 * local_14 + iVar2);
          local_24 = 0x10;
          do {
            bVar4 = 0;
            local_18 = local_1c;
            local_20 = 8;
            do {
              bVar4 = bVar4 + *local_18;
              local_18 = local_18 + param_1[2];
              local_20 = local_20 + -1;
            } while (local_20 != 0);
            uVar3 = 0xff;
            if ((uint)bVar4 * 4 < 0xff) {
              uVar3 = (uint)bVar4 * 4;
            }
            puVar1 = local_c + 1;
            local_1c = local_1c + 1;
            local_24 = local_24 + -1;
            *local_c = uVar3 << 0x18 | 0xffffff;
            local_c = puVar1;
          } while (local_24 != 0);
          local_10 = local_10 + 0x10;
        } while (local_10 < (int)local_8);
      }
      local_14 = local_14 + 8;
      _Dst = (uint *)((int)_Dst + param_1[3]);
    } while (local_14 <= (int)(*(ushort *)((int)param_1 + 0x12) - 8));
  }
  iVar5 = (param_1[8] - (uint)(*(ushort *)((int)param_1 + 0x12) >> 3)) - param_1[7];
  if (0 < iVar5) {
    do {
      memset(_Dst,0,param_1[9] << 2);
      _Dst = (uint *)((int)_Dst + param_1[3]);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

