// FUN_005060a9 at 005060a9

undefined4 FUN_005060a9(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint local_c;
  uint local_8;
  
  puVar8 = (uint *)(param_1 + 0x22c);
  *param_2 = 0;
  *param_3 = 0;
  local_c = 0;
  local_8 = 0;
  puVar9 = puVar8;
  do {
    uVar1 = *puVar9;
    uVar7 = puVar9[1];
    if (uVar1 == 0 && uVar7 == 0) break;
    uVar3 = (uVar1 & 0xff00) << 8;
    if (((uVar3 | uVar1 << 0x18) == 0x90000) ||
       (((uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18) &
        (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | uVar3 | uVar1 << 0x18)) == 0xffffffff)) {
      local_c = local_c + 1;
    }
    local_8 = local_8 + 1;
    puVar9 = puVar9 + 4;
  } while (local_8 < 0x10);
  if (local_c == 0) {
    uVar4 = 0x80070490;
  }
  else {
    iVar5 = FUN_00543191(-(uint)((int)((ulonglong)local_c * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)local_c * 8));
    *param_2 = iVar5;
    if (iVar5 == 0) {
      uVar4 = 0x8007000e;
    }
    else {
      local_8 = 0;
      *param_3 = local_c;
      if (local_c != 0) {
        iVar5 = 0;
        do {
          uVar1 = *puVar8;
          uVar7 = puVar8[1];
          uVar3 = (uVar1 & 0xff00) << 8;
          uVar6 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | uVar3 | uVar1 << 0x18;
          uVar7 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
          if (((uVar3 | uVar1 << 0x18) == 0x90000) || ((uVar7 & uVar6) == 0xffffffff)) {
            iVar2 = *param_2;
            *(uint *)(iVar5 + iVar2) = uVar7;
            *(uint *)(iVar5 + 4 + iVar2) = uVar6;
            iVar5 = iVar5 + 8;
          }
          local_8 = local_8 + 1;
          puVar8 = puVar8 + 4;
        } while (local_8 < *param_3);
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}

