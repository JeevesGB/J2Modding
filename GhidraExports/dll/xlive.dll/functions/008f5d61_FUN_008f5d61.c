// FUN_008f5d61 at 008f5d61

undefined4 __thiscall FUN_008f5d61(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint *_Dst;
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_008f0cd4(param_1);
  if (param_2 < 4) {
    bVar2 = false;
    param_1 = param_2 * 0x168 + 0x450 + param_1;
    param_2 = param_4;
    if (param_4 != 0) {
      do {
        uVar1 = *param_3;
        uVar3 = uVar1 >> 2 & 0x1f;
        _Dst = (uint *)(param_1 + 8 + uVar3 * 4);
        uVar5 = (uVar1 & 3) + 1;
        if (param_2 < uVar5) break;
        if ((((uVar1 & 0xffffff00) != 0) && (uVar5 + uVar3 < 0x10)) &&
           ((*_Dst & 0xffffff00) < (uVar1 & 0xffffff00))) {
          memcpy(_Dst,param_3,uVar5 * 4);
          bVar2 = true;
        }
        param_2 = param_2 - uVar5;
        param_3 = param_3 + uVar5;
      } while (param_2 != 0);
      if (bVar2) {
        puVar4 = (undefined4 *)(param_1 + 0x4c);
        iVar6 = 3;
        do {
          if ((HANDLE)*puVar4 != (HANDLE)0x0) {
            SetEvent((HANDLE)*puVar4);
          }
          puVar4 = puVar4 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  FUN_008f15a5();
  return uVar7;
}

