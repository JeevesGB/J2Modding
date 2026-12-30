// FUN_007b1ba6 at 007b1ba6

bool FUN_007b1ba6(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *_Src;
  bool bVar3;
  uint local_8;
  
  if (param_1 == (void *)0x0) {
    bVar3 = false;
  }
  else if (PTR_s_DADC00000022_00a310b4 == (undefined *)0x0) {
    iVar1 = FUN_0075ec95();
    if (iVar1 != 0) {
      uVar2 = FUN_0075ebca(&DAT_00c8a6f4,&local_8);
      _Src = (void *)FUN_0075eba0(uVar2);
      if ((_Src != (void *)0x0) && ((short)local_8 != 0)) {
        FID_conflict__memcpy(param_1,_Src,local_8 & 0xffff);
        PTR_s_DADC00000022_00a310b4 = operator_new((local_8 & 0xffff) + 1);
        bVar3 = PTR_s_DADC00000022_00a310b4 != (undefined *)0x0;
        if (bVar3) {
          _memset(PTR_s_DADC00000022_00a310b4,0,(local_8 & 0xffff) + 1);
          FID_conflict__memcpy(PTR_s_DADC00000022_00a310b4,_Src,local_8 & 0xffff);
        }
        FUN_0075ec39();
        return bVar3;
      }
      FUN_0075ec39();
    }
    bVar3 = false;
  }
  else {
    FUN_005d8620(param_1,PTR_s_DADC00000022_00a310b4);
    bVar3 = true;
  }
  return bVar3;
}

