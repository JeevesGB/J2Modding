// FUN_009556bf at 009556bf

undefined4 FUN_009556bf(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    param_1 = 0;
    FUN_00938ce7(iVar1,&param_1);
    if (param_1 == 0) break;
    iVar1 = FUN_0093eb31(param_1,DAT_00ab6110);
    if (iVar1 != 0) {
      uVar2 = FUN_0093eb98(param_1);
      return uVar2;
    }
  }
  return 0;
}

