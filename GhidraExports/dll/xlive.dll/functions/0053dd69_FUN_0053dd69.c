// FUN_0053dd69 at 0053dd69

int FUN_0053dd69(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 0x23001:
    iVar1 = FUN_0053b981(param_2,*(undefined4 *)(param_2 + 8));
    break;
  case 0x23002:
    iVar1 = FUN_0053b959(param_2);
    break;
  case 0x23003:
    iVar1 = FUN_0053bac3(param_2);
    break;
  case 0x23004:
    iVar1 = FUN_0053bb21(param_2);
    break;
  case 0x23005:
    iVar1 = FUN_0053bb03(param_2);
    break;
  case 0x23006:
    iVar1 = FUN_0053dca4(param_2);
    break;
  case 0x23007:
    iVar1 = FUN_0053bb3d(param_2);
    break;
  default:
    iVar1 = -0x7fff0001;
    break;
  case 0x2300a:
    iVar1 = 0;
  }
  if (param_3 != 0) {
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    FUN_00538718(param_3,uVar2,iVar1,0);
    iVar1 = 0;
  }
  return iVar1;
}

