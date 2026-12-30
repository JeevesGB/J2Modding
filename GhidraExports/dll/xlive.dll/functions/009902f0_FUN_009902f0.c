// FUN_009902f0 at 009902f0

undefined4 FUN_009902f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0xfe) {
    if ((param_2 == 0) && (param_3 == 0)) {
      return 0;
    }
    iVar1 = FUN_0053be65(param_2,param_3,7,&param_1);
    if (iVar1 < 0) {
      return 0;
    }
  }
  uVar2 = FUN_0098c1db(param_1);
  return uVar2;
}

