// Ordinal_5271 at 004d5587

undefined4 Ordinal_5271(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd5587  5271   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if (iVar1 == 0) {
      uVar2 = 0x57;
    }
    else {
      iVar1 = FUN_0053bf9c(param_1);
      if (iVar1 == 2) {
        uVar2 = FUN_00539808();
        return uVar2;
      }
      uVar2 = 0x4dd;
    }
  }
  return uVar2;
}

