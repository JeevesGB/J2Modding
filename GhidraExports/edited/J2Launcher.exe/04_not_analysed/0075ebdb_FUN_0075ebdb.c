// FUN_0075ebdb at 0075ebdb

undefined4 FUN_0075ebdb(void *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (DAT_00a2db0c != 1) {
    FID_conflict__memcpy(&PTR_DAT_00a2dab8,param_1,0x40);
    if ((short)PTR_DAT_00a2dab8 == 0x5a4d) {
      DAT_00a2db00 = DAT_00a2daf4;
      DAT_00a2daf8 = _malloc(DAT_00a2daf4);
      if (DAT_00a2daf8 != (void *)0x0) {
        FID_conflict__memcpy(DAT_00a2daf8,param_1,DAT_00a2db00);
        uVar1 = FUN_0075eaf9();
        return uVar1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

