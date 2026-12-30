// FUN_005528eb at 005528eb

int FUN_005528eb(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  switch(param_1) {
  case 0x20001:
    puVar3 = &local_8;
    uVar2 = FUN_00547355(puVar3);
    iVar1 = FUN_00550b36(param_2,uVar2,puVar3);
    break;
  case 0x20002:
    uVar2 = FUN_00547355();
    iVar1 = FUN_005510a7(param_2,uVar2);
    break;
  case 0x20003:
    uVar2 = FUN_00547355();
    iVar1 = FUN_0055123f(param_2,uVar2);
    break;
  case 0x20004:
    iVar1 = FUN_0054f204(param_2);
    break;
  case 0x20005:
    iVar1 = FUN_00552701(param_2,param_2[2],&local_8);
    break;
  case 0x20006:
    iVar1 = FUN_0054dae8(param_2);
    break;
  case 0x20007:
    iVar1 = FUN_0054da36(param_2);
    break;
  case 0x20008:
    iVar1 = FUN_0054d7bd(param_2);
    break;
  case 0x20009:
    iVar1 = 0;
    break;
  case 0x2000a:
    iVar1 = FUN_0054f3e1(param_2,param_2[2],&local_8);
    break;
  case 0x2000b:
  case 0x2000c:
  case 0x2000d:
  case 0x20012:
  case 0x20013:
  case 0x20014:
  case 0x20017:
  case 0x20019:
    iVar1 = -0x7fffbfff;
    break;
  case 0x2000e:
    iVar1 = FUN_00552810(param_2,param_2[2],&local_8);
    break;
  case 0x2000f:
    iVar1 = FUN_0054db60(param_2);
    break;
  case 0x20010:
    iVar1 = FUN_0054da98(param_2);
    break;
  case 0x20011:
    iVar1 = FUN_0055287f(param_2);
    break;
  case 0x20015:
    iVar1 = FUN_0054d79a(*param_2);
    break;
  case 0x20016:
    uVar2 = FUN_00547355();
    iVar1 = FUN_0054f27f(param_2,uVar2);
    break;
  case 0x20018:
    uVar2 = FUN_00547355();
    iVar1 = FUN_0054e334(param_2,uVar2);
    break;
  case 0x2001a:
    iVar1 = FUN_005518b1(param_2);
    break;
  case 0x2001b:
    iVar1 = FUN_0054e35b(param_2);
    break;
  default:
    iVar1 = -0x7fff0001;
  }
  if (param_3 != 0) {
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    FUN_00538718(param_3,uVar2,iVar1,local_8);
    iVar1 = 0;
  }
  return iVar1;
}

