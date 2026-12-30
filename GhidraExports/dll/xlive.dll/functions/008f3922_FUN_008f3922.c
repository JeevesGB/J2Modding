// FUN_008f3922 at 008f3922

undefined4 __thiscall FUN_008f3922(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_8;
  
  local_18 = 1;
  iVar1 = param_2 * 0x40 + 0x9e8 + param_1;
  if (param_3 == 0) {
    iVar6 = *(int *)(iVar1 + 8);
    bVar2 = *(byte *)(iVar1 + 0x30);
    local_14 = 0xa0;
    local_10 = 0x3854454e;
    iVar7 = iVar1 + 0x18;
  }
  else {
    iVar6 = *(int *)(iVar1 + 0xc);
    bVar2 = *(byte *)(iVar1 + 0x31);
    local_14 = 0x120;
    local_10 = 0x6154454e;
    iVar7 = iVar1 + 0x20;
  }
  if ((uint)bVar2 < param_4 + iVar6) {
    param_4 = (uint)bVar2 - iVar6;
  }
  local_8 = 0;
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      piVar4 = (int *)FUN_008f0d34(param_2,local_14,local_10);
      if (piVar4 == (int *)0x0) {
        local_18 = 0;
        uVar5 = local_8;
        break;
      }
      FUN_008f301d(param_1,param_2);
      piVar3 = *(int **)(iVar7 + 4);
      uVar5 = local_8 + 1;
      piVar4[1] = (int)piVar3;
      *piVar4 = iVar7;
      *piVar3 = (int)piVar4;
      *(int **)(iVar7 + 4) = piVar4;
      local_8 = uVar5;
    } while (uVar5 < param_4);
  }
  if (param_3 == 0) {
    *(uint *)(iVar1 + 8) = uVar5 + iVar6;
  }
  else {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar5;
    *(uint *)(iVar1 + 0xc) = iVar6 + uVar5;
  }
  return local_18;
}

