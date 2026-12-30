// FUN_007b1a6a at 007b1a6a

undefined4 FUN_007b1a6a(void)

{
  int iVar1;
  undefined4 uVar2;
  void *_Src;
  void *unaff_EDI;
  short local_8 [2];
  
  if (unaff_EDI == (void *)0x0) {
    return 0;
  }
  if (PTR_LAB_00a310ac == (undefined *)0x0) {
    iVar1 = FUN_0075ec95();
    if (iVar1 == 1) {
      uVar2 = FUN_0075ebca(&DAT_00c66898,local_8);
      _Src = (void *)FUN_0075eba0(uVar2);
      if ((_Src != (void *)0x0) && (local_8[0] == 0x84)) {
        FID_conflict__memcpy(unaff_EDI,_Src,0x84);
        FUN_00585a66();
        PTR_LAB_00a310ac = (undefined *)FUN_00476598();
        return 1;
      }
      FUN_0075ec39();
    }
    return 0;
  }
  FID_conflict__memcpy(unaff_EDI,PTR_LAB_00a310ac,0x84);
  return 1;
}

