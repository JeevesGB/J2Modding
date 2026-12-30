// FUN_00905c81 at 00905c81

int __thiscall FUN_00905c81(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  void *_Dst;
  uint uVar8;
  uint _Size;
  int local_18;
  uint *local_10;
  void *local_8;
  
  iVar4 = param_2;
  local_18 = 0;
  local_10 = *(uint **)(param_3 + 8);
  uVar8 = *(uint *)(param_3 + 0x10);
  uVar2 = *(uint *)(param_2 + 0xe0);
  FUN_008f0cd4(param_1);
  if (*(uint *)(param_2 + 0x50) < *(uint *)(param_2 + 0x78)) {
    uVar5 = *(uint *)(param_2 + 0x78) - *(uint *)(param_2 + 0x50);
    if (uVar5 <= uVar2) {
      uVar5 = uVar2;
    }
    if (uVar5 < uVar8) {
      *(uint *)(param_3 + 0x10) = uVar2;
      uVar8 = uVar2;
    }
    local_8 = (void *)local_10[1];
    param_2 = *local_10;
    while (uVar8 != 0) {
      uVar5 = uVar2;
      if (uVar8 <= uVar2) {
        uVar5 = uVar8;
      }
      uVar6 = FUN_00904fcd(*(undefined4 *)(iVar4 + 8));
      iVar7 = FUN_00904ae6(iVar4,*(undefined4 *)(iVar4 + 0x68),*(undefined2 *)(iVar4 + 0x6e),
                           *(undefined2 *)(iVar4 + 0x6c),param_4,uVar5,0x3c,param_1,uVar6);
      if (iVar7 == 0) {
        piVar1 = (int *)(param_3 + 0x10);
        *piVar1 = *piVar1 - uVar8;
        if (*piVar1 == 0) {
          local_18 = -0x7ff8d8b9;
        }
        break;
      }
      _Dst = (void *)FUN_008fe47c();
      uVar8 = uVar8 - uVar5;
      uVar3 = uVar5;
      if (param_2 < uVar5) {
        for (; uVar3 != 0; uVar3 = uVar3 - _Size) {
          while (param_2 == 0) {
            local_8 = (void *)local_10[3];
            local_10 = local_10 + 2;
            param_2 = *local_10;
          }
          _Size = uVar3;
          if (param_2 <= uVar3) {
            _Size = param_2;
          }
          memcpy(_Dst,local_8,_Size);
          _Dst = (void *)((int)_Dst + _Size);
          local_8 = (void *)((int)local_8 + _Size);
          param_2 = param_2 - _Size;
        }
      }
      else {
        memcpy(_Dst,local_8,uVar5);
        local_8 = (void *)((int)local_8 + uVar5);
        param_2 = param_2 - uVar5;
      }
      FUN_008f0cd4(param_1);
      local_18 = *(int *)(iVar4 + 0x54);
      if (local_18 < 0) {
        FUN_008f1c73(*(undefined4 *)(iVar4 + 8),iVar7);
        FUN_008f15a5();
        break;
      }
      FUN_0090582e(iVar4,iVar7,CONCAT31((int3)((uint)local_18 >> 8),uVar8 == 0) * 8 + 0x10,uVar5);
      FUN_008f15a5();
    }
    FUN_008f1bef(0xffffffff,0x40000);
    FUN_008f15a5();
  }
  else {
    FUN_008f15a5();
    local_18 = -0x7ff8d8b9;
  }
  return local_18;
}

