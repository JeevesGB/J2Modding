// FUN_0061ccd5 at 0061ccd5

undefined4 FUN_0061ccd5(int param_1,uint param_2,code *param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  void *_Src;
  undefined4 uVar2;
  byte bVar3;
  void *_Dst;
  byte local_14 [8];
  int local_c;
  int local_8;
  
  if ((param_1 == 0) || (param_2 < 0x208)) {
    uVar2 = 3;
  }
  else if ((in_EAX == (undefined4 *)0x0) || (iVar1 = FUN_0061cb5a(*in_EAX), iVar1 == 0)) {
    uVar2 = 5;
  }
  else {
    FID_conflict__memcpy((void *)(param_1 + 4),(void *)(iVar1 + 0x10c),8);
    local_c = 0;
    _Dst = (void *)(iVar1 + 0x210);
    do {
      bVar3 = 0;
      local_8 = 0;
      do {
        (*DAT_00cc7536)(local_14);
        bVar3 = bVar3 | (local_14[0] & 1) << ((byte)local_8 & 0x1f);
        local_8 = local_8 + 1;
      } while (local_8 < 8);
      iVar1 = local_c + 1;
      *(byte *)((int)_Dst + local_c) = bVar3;
      local_c = iVar1;
    } while (iVar1 < 8);
    if ((param_3 != (code *)0x0) && (_Src = operator_new(8), _Src != (void *)0x0)) {
      local_c = 8;
      iVar1 = (*param_3)(1,_Dst,8,_Src,&local_c);
      if (iVar1 == 0) {
        FID_conflict__memcpy(_Dst,_Src,8);
      }
      _free(_Src);
    }
    FID_conflict__memcpy((void *)(param_1 + 0x108),_Dst,8);
    uVar2 = 0;
  }
  return uVar2;
}

