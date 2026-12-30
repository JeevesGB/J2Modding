// FUN_008f5c78 at 008f5c78

undefined4 __thiscall FUN_008f5c78(int param_1,uint param_2,uint *param_3,uint param_4)

{
  uint *_Src;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  FUN_008f0cd4(param_1);
  if (param_2 < 4) {
    for (; param_4 != 0; param_4 = param_4 - uVar4) {
      uVar1 = *param_3;
      uVar3 = uVar1 >> 2 & 0x1f;
      uVar4 = (uVar1 & 3) + 1;
      _Src = (uint *)(param_2 * 0x168 + param_1 + 0x458 + uVar3 * 4);
      if ((param_4 < uVar4) || (0xf < uVar4 + uVar3)) break;
      uVar2 = *_Src;
      if (((uVar2 & 0xffffff00) != 0) &&
         (((uVar2 >> 2 & 0x1f) != uVar3 || ((uVar2 & 3) != (uVar1 & 3))))) break;
      if ((uVar2 & 0xffffff00) == 0) {
        *param_3 = uVar1 & 0x7f;
        if (1 < uVar4) {
          memset(param_3 + 1,0,uVar4 * 4 - 4);
        }
      }
      else {
        memcpy(param_3,_Src,uVar4 * 4);
      }
      param_3 = param_3 + uVar4;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  FUN_008f15a5();
  return uVar5;
}

