// FUN_0090808a at 0090808a

undefined4 FUN_0090808a(int param_1,void *param_2,int param_3,undefined4 param_4,int param_5)

{
  size_t _Size;
  int iVar1;
  int iVar2;
  int iVar3;
  HLOCAL _Dst;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 local_38;
  HLOCAL local_34;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  void *local_18;
  size_t local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_009088a3(param_3,param_5);
  local_20 = iVar1;
  if (iVar1 == 0) {
    FUN_00908841(param_1,1,param_5);
    return 1;
  }
  iVar2 = FUN_00908878(param_4,param_5);
  local_10 = iVar2;
  iVar3 = FUN_00907dac(&local_38,param_4,iVar2);
  if (iVar3 != 0) {
    if (iVar1 < 0x12) {
      local_8 = 1;
    }
    else if (iVar1 < 0x21) {
      local_8 = 2;
    }
    else if (iVar1 < 0x41) {
      local_8 = 4;
    }
    else if (iVar1 < 0x81) {
      local_8 = 8;
    }
    else {
      local_8 = ((0x100 < iVar1) - 1 & 0xfffffff0) + 0x20;
    }
    _Dst = LocalAlloc(0,(local_8 + 2) * iVar2 * 4);
    if (_Dst == (HLOCAL)0x0) {
      LocalFree(local_34);
      return 0;
    }
    _Size = iVar2 * 4;
    pvVar5 = (void *)((int)_Dst + iVar2 * 8);
    local_18 = pvVar5;
    local_14 = _Size;
    memcpy(pvVar5,param_2,_Size);
    if ((1 < local_8) && (FUN_00907f94(&local_38,_Dst,param_2), 1 < local_8)) {
      local_c = local_8 + -1;
      param_2 = pvVar5;
      do {
        param_2 = (void *)(_Size + (int)param_2);
        FUN_00908935(local_28,pvVar5,_Dst,local_38);
        FUN_00907e9c(&local_38,local_28,param_2);
        pvVar5 = (void *)((int)pvVar5 + _Size);
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    iVar1 = FUN_00907fc0(&local_18,local_8,local_10);
    if (iVar1 != 0) {
      local_c = local_20 + -1;
      uVar6 = 0;
      local_20 = 1;
      local_1c = local_c;
      uVar4 = 1 << ((byte)local_c & 0x1f);
      iVar1 = local_10;
      for (; local_10 = iVar1, -1 < local_c; local_c = local_c + -1) {
        uVar6 = uVar6 * 2;
        if ((*(uint *)(param_3 + ((int)(local_c + (local_c >> 0x1f & 0x1fU)) >> 5) * 4) & uVar4) !=
            0) {
          uVar6 = uVar6 + 1;
        }
        local_24 = uVar4 >> 1 | (uint)((uVar4 & 1) != 0) << 0x1f;
        if ((local_c == 0) || (local_8 <= (int)uVar6)) {
          iVar2 = local_1c - local_c;
          param_2 = (void *)0x0;
          for (; uVar6 != 0; uVar6 = (int)uVar6 / 2) {
            uVar4 = uVar6 & 0x80000001;
            bVar8 = uVar4 == 0;
            if ((int)uVar4 < 0) {
              bVar8 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
            }
            if (!bVar8) break;
            param_2 = (void *)((int)param_2 + 1);
            iVar2 = iVar2 + -1;
          }
          local_1c = local_c;
          if (local_20 == 0) {
            for (; iVar2 != 0; iVar2 = iVar2 + -1) {
              FUN_009089bf(local_28,_Dst,local_38);
              FUN_00907e9c(&local_38,local_28,_Dst);
            }
            uVar7 = local_28;
            if (uVar6 != 0) {
              iVar1 = (int)_Dst + local_14;
              FUN_0090804f(local_18,(int)(uVar6 - 1) / 2,local_8,local_10,iVar1);
              uVar7 = local_28;
              FUN_00908935(local_28,_Dst,iVar1,local_38);
              FUN_00907e9c(&local_38,uVar7,_Dst);
            }
          }
          else {
            pvVar5 = (void *)((int)_Dst + local_14);
            FUN_0090804f(local_18,(int)(uVar6 - 1) / 2,local_8,iVar1,pvVar5);
            memcpy(_Dst,pvVar5,local_14);
            local_20 = 0;
            uVar7 = local_28;
          }
          for (; param_2 != (void *)0x0; param_2 = (void *)((int)param_2 + -1)) {
            FUN_009089bf(uVar7,_Dst,local_38);
            FUN_00907e9c(&local_38,uVar7,_Dst);
          }
          uVar6 = 0;
        }
        uVar4 = local_24;
        iVar1 = local_10;
      }
      iVar2 = FUN_00908aca(_Dst,param_4,param_1,iVar1,iVar1);
      if (iVar2 != 0) {
        memset((void *)(local_14 + param_1),0,(param_5 - iVar1) * 4);
        LocalFree(local_34);
        LocalFree(_Dst);
        return 1;
      }
    }
    LocalFree(local_34);
    LocalFree(_Dst);
  }
  return 0;
}

