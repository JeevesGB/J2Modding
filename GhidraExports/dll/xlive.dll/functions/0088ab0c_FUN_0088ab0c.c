// FUN_0088ab0c at 0088ab0c

void __fastcall FUN_0088ab0c(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 uVar6;
  uint _NumOfElements;
  uint uVar7;
  undefined2 *puVar8;
  int local_9c;
  int local_98;
  int local_94;
  uint local_90;
  uint local_8c;
  undefined2 local_88 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = (uint *)(param_1 + 0x2ee8);
  local_9c = 0;
  local_8c = 0;
  if (*puVar1 != 0) {
    local_8c = FUN_00889e93(*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_0088a4c0(local_8c);
    if (iVar3 != 0) {
      local_9c = *(int *)(iVar3 + 0x18);
    }
  }
  uVar7 = local_8c;
  uVar6 = *(undefined4 *)(DAT_00a7900c + 0x6b0);
  uVar2 = *(undefined4 *)(DAT_00a7900c + 0x6b4);
  *puVar1 = 0x7d;
  iVar3 = FUN_00977888(uVar6,uVar2,puVar1,param_1 + 8);
  if (iVar3 == 0) {
    local_98 = 0;
    local_94 = 0;
    _NumOfElements = 0x7d;
    if (*puVar1 < 0x7d) {
      _NumOfElements = *puVar1;
    }
    if (_NumOfElements != 0) {
      pbVar4 = (byte *)(param_1 + 0x24);
      piVar5 = (int *)(param_1 + 0x2efc);
      local_90 = _NumOfElements;
      do {
        *piVar5 = (int)(pbVar4 + -0x1c);
        if ((*pbVar4 & 0x10) == 0) {
          local_98 = local_98 + 1;
        }
        if (pbVar4[0xc] != 3) {
          local_94 = local_94 + 1;
        }
        piVar5 = piVar5 + 1;
        pbVar4 = pbVar4 + 0x60;
        local_90 = local_90 - 1;
      } while (local_90 != 0);
    }
    qsort((void *)(param_1 + 0x2efc),_NumOfElements,4,FUN_0088a5c2);
    FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,_NumOfElements);
    FUN_0088a613();
    if (_NumOfElements < local_8c) {
      local_8c = _NumOfElements;
    }
    if ((local_9c != 0) && (local_90 = 0, _NumOfElements != 0)) {
      piVar5 = (int *)(param_1 + 0x2efc);
      do {
        if (local_9c == *(int *)(*piVar5 + 0x18)) {
          local_8c = local_90;
          break;
        }
        local_90 = local_90 + 1;
        piVar5 = piVar5 + 1;
      } while (local_90 < _NumOfElements);
    }
    FUN_00953367(*(undefined4 *)(param_1 + 4),local_8c);
    uVar6 = FUN_0093eb98(*(undefined4 *)(param_1 + 4));
    FUN_0087beeb(uVar6,local_8c,uVar7);
    if (local_98 < 1) {
      uVar6 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x7c);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x2ef0),uVar6);
    }
    else {
      iVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x7d);
      if (iVar3 != 0) {
        FUN_00547c82(local_88,0x40,iVar3,local_98);
        FUN_00883e75(*(undefined4 *)(param_1 + 0x2ef0),local_88);
      }
      FUN_00547c82(local_88,0x40,&DAT_0043831c,local_98);
    }
    if (99 < local_94) {
      local_94 = 100;
    }
    if (local_94 < 0x4b) {
      puVar8 = &DAT_00402c3c;
    }
    else {
      iVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xa1);
      if (iVar3 != 0) {
        FUN_00547c82(local_88,0x40,iVar3,local_94);
      }
      puVar8 = local_88;
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x2ef8),puVar8);
    *(int *)(DAT_00a7900c + 0x6d4) = local_98;
  }
  else {
    *puVar1 = 0;
    FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,1);
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 4),*puVar1 != 0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x2ef4),*puVar1 == 0);
  FUN_0045228a();
  return;
}

