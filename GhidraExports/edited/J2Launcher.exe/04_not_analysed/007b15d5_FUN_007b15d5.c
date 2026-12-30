// FUN_007b15d5 at 007b15d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_007b15d5(int param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  size_t *psVar5;
  bool bVar6;
  float10 fVar7;
  char local_84 [16];
  undefined4 local_74;
  size_t local_70 [16];
  float local_30 [7];
  size_t local_14;
  int local_10;
  float local_c;
  char local_6;
  char local_5;
  
  local_30[1] = (float)_DAT_00c8a6ec;
  local_30[2] = (float)_DAT_00c8a6ec;
  local_30[3] = 1.0;
  local_30[4] = 1.0;
  local_30[5] = (float)_DAT_00c8a6ec;
  local_74 = 1;
  local_70[0] = 1;
  local_30[6] = 1.0;
  local_70[1] = 1;
  local_70[2] = 2;
  local_70[3] = 2;
  local_70[4] = 1;
  local_70[5] = 4;
  local_70[6] = 2;
  local_70[7] = 0;
  local_70[8] = 6;
  local_70[9] = 4;
  local_70[10] = 0;
  local_70[0xb] = 10;
  local_70[0xc] = 2;
  local_70[0xd] = 1;
  local_70[0xe] = 0xc;
  local_70[0xf] = 2;
  local_30[0] = 0.0;
  iVar3 = FUN_007b1398();
  if (iVar3 == 0) {
    fVar7 = (float10)_DAT_00c8a6e8;
  }
  else {
    local_10 = 0;
    local_c = 0.0;
    psVar5 = local_70;
    do {
      sVar2 = psVar5[-1];
      _Size = *psVar5;
      iVar3 = 0;
      if (psVar5[1] == 0) {
        local_6 = '\0';
        local_14 = 0;
        if ((int)_Size < 1) {
LAB_007b16f4:
          bVar6 = local_14 == _Size;
          goto LAB_007b16f7;
        }
        do {
          local_5 = local_84[iVar3 + sVar2];
          if ((local_5 == '\0') && (*(char *)(iVar3 + sVar2 + param_1) == '\0')) {
            local_14 = local_14 + 1;
          }
          iVar4 = 0;
          do {
            if (((local_5 != '\0') && (cVar1 = *(char *)(iVar4 + sVar2 + param_1), cVar1 != '\0'))
               && (local_5 == cVar1)) {
              local_6 = '\x01';
            }
            _Size = *psVar5;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)_Size);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)_Size);
        if (local_6 == '\0') goto LAB_007b16f4;
LAB_007b16f9:
        local_c = local_c + local_30[local_10 + 1];
      }
      else {
        if (psVar5[1] != 1) {
          return (float10)_DAT_00c7503c;
        }
        iVar3 = _memcmp(local_84 + sVar2,(void *)(param_1 + sVar2),_Size);
        bVar6 = iVar3 == 0;
LAB_007b16f7:
        if (bVar6) goto LAB_007b16f9;
      }
      local_10 = local_10 + 1;
      psVar5 = psVar5 + 3;
    } while (local_10 < 6);
    fVar7 = (float10)0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      fVar7 = fVar7 + (float10)local_30[iVar3];
    } while (iVar3 < 6);
    fVar7 = (float10)local_c / fVar7;
  }
  return fVar7;
}

