// Ordinal_5261 at 004d65ee

undefined4 Ordinal_5261(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0xd65ee  5261   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x15;
  }
  else {
    iVar1 = FUN_00538809(param_1,0,0);
    if ((iVar1 == 0) || (param_2 == 0)) {
      uVar2 = 0x57;
    }
    else {
      uVar2 = FUN_0053bdeb(param_1,7,param_2);
      uVar2 = FUN_004d5115(uVar2);
    }
  }
  return uVar2;
}

