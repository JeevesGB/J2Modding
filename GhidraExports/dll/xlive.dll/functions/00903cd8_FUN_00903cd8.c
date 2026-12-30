// FUN_00903cd8 at 00903cd8

undefined4 FUN_00903cd8(uint param_1,size_t param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  void *_Dst;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *_Src;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_2;
  iVar1 = param_1;
  if (*(int *)(param_2 + 0x14) == 0) {
    local_8 = *(int *)(param_1 + 0x68);
    uVar3 = *(undefined2 *)(param_1 + 0x6c);
  }
  else {
    local_8 = *(int *)(*(int *)(param_2 + 0x14) + 4);
    uVar3 = *(undefined2 *)(*(int *)(param_2 + 0x14) + 2);
  }
  local_14 = CONCAT22(local_14._2_2_,uVar3);
  iVar4 = FUN_008f8fcc(*(undefined4 *)(param_1 + 8),local_8,*(uint *)(param_1 + 0x28) >> 8 & 1);
  if (iVar4 != 0) {
    return 0x80072751;
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar8 = *(uint *)(param_1 + 0x28) >> 0xc & 1;
  local_10 = 0;
  param_2 = 0;
  local_18 = 0;
  param_1 = uVar5;
  if (uVar8 != 0) {
    if (uVar5 < 2) {
      return 0x80072738;
    }
    FUN_008f1af1(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),0,&local_18,2);
    param_1 = local_18 & 0xffff;
    if (uVar5 < param_1 + 2) {
      return 0x80072738;
    }
    param_2 = (uVar5 - param_1) - 2;
    local_10 = 2;
  }
  iVar4 = FUN_008f7e54(*(undefined4 *)(iVar1 + 8),local_8,1);
  if (iVar4 != 0) {
    param_3 = param_3 | 0x10000;
  }
  if ((local_8 == 0) || ((char)local_8 != '\0')) {
    if (local_8 != -1) {
      param_3 = param_3 | 3;
      uVar5 = 0x20000000;
      if ((*(uint *)(iVar1 + 0x28) & 0x20000000) != 0) goto LAB_00903e22;
      goto LAB_00903e25;
    }
    if ((*(uint *)(iVar1 + 0x28) & 0x20000000) == 0) {
      if (DAT_00ab5564 == 0) {
        return 0x80072751;
      }
      param_3 = param_3 | 7;
      local_30 = FUN_008f0ee7();
      local_2c = FUN_008f0efb();
      local_28 = FUN_00543213();
      param_2 = 0xc;
    }
    else {
      param_3 = param_3 | 0x20000003;
    }
LAB_00903e29:
    if ((char)local_8 == '\0') {
      bVar9 = param_2 + param_1 < 0x4f0;
      bVar10 = param_2 + param_1 == 0x4f0;
      goto LAB_00903e4c;
    }
  }
  else {
    uVar5 = (uVar8 != 0) + 6;
LAB_00903e22:
    param_3 = param_3 | uVar5;
LAB_00903e25:
    if (local_8 != 0) goto LAB_00903e29;
  }
  bVar9 = param_2 + param_1 < 0x5c0;
  bVar10 = param_2 + param_1 == 0x5c0;
LAB_00903e4c:
  if (!bVar9 && !bVar10) {
    return 0x80072738;
  }
  local_1c = 0;
  if (((byte)param_3 & 7) < 6) {
    if (uVar8 != 0) {
      param_1 = *(uint *)(iVar2 + 0x10);
      local_10 = 0;
      param_2 = 0;
      local_1c = 1;
    }
  }
  else {
    iVar4 = FUN_008fe42e(*(undefined2 *)(iVar1 + 0x6e),local_14);
    param_3 = param_3 | iVar4 << 0x11;
  }
  iVar4 = FUN_008f6223(*(undefined4 *)(iVar1 + 8),0x6e54454e,param_3,param_1,param_2,0x2c,local_c,
                       FUN_00903f96,0);
  if (iVar4 != 0) {
    uVar6 = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar4 + 0x20) = iVar1;
    *(undefined4 *)(iVar4 + 0x24) = uVar6;
    *(undefined4 *)(iVar4 + 0x28) = 2;
    FUN_008fe391(*(undefined2 *)(iVar1 + 0x6e),local_14);
    if (param_1 != 0) {
      uVar5 = param_1;
      uVar6 = FUN_008fe47c(param_1);
      FUN_008f1af1(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),local_10,uVar6,uVar5);
      if (local_1c != 0) {
        puVar7 = (undefined2 *)FUN_008fe47c();
        *puVar7 = (undefined2)local_18;
      }
    }
    if (param_2 != 0) {
      if (local_8 == -1) {
        _Src = &local_30;
        _Dst = (void *)FUN_008fe4c1();
        memcpy(_Dst,_Src,param_2);
      }
      else {
        uVar6 = FUN_008fe4c1();
        FUN_008f1af1(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),param_1 + local_10,
                     uVar6,param_2);
      }
    }
    FUN_008f0cd4(local_c);
    *(int *)(iVar1 + 0x50) = *(int *)(iVar1 + 0x50) + *(int *)(iVar2 + 0x10);
    FUN_00903a1e(iVar4);
    FUN_008faea3(*(undefined4 *)(iVar1 + 8),iVar4,local_8,0x11,0);
    FUN_008f15a5();
    return 0;
  }
  return 0x80072747;
}

