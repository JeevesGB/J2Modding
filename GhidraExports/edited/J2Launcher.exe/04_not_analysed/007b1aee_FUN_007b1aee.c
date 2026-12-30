// FUN_007b1aee at 007b1aee

bool FUN_007b1aee(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *_Src;
  bool bVar3;
  uint local_8;
  
  if (param_1 == (void *)0x0) {
    bVar3 = false;
  }
  else if (DAT_00a310b0 == (void *)0x0) {
    iVar1 = FUN_0075ec95();
    if (iVar1 == 1) {
      uVar2 = FUN_0075ebca(&DAT_00c8a6f0,&local_8);
      _Src = (void *)FUN_0075eba0(uVar2);
      if ((_Src != (void *)0x0) && ((short)local_8 != 0)) {
        FID_conflict__memcpy(param_1,_Src,local_8 & 0xffff);
        DAT_00a310b0 = operator_new((local_8 & 0xffff) + 1);
        bVar3 = DAT_00a310b0 != (void *)0x0;
        if (bVar3) {
          _memset(DAT_00a310b0,0,(local_8 & 0xffff) + 1);
          FID_conflict__memcpy(DAT_00a310b0,_Src,local_8 & 0xffff);
        }
        FUN_0075ec39();
        return bVar3;
      }
      FUN_0075ec39();
    }
    bVar3 = false;
  }
  else {
    FUN_005d8620(param_1,DAT_00a310b0);
    bVar3 = true;
  }
  return bVar3;
}

