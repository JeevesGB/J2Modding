// FUN_008b73e6 at 008b73e6

void __thiscall FUN_008b73e6(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  switch(param_2) {
  case 1:
    uVar4 = 0x80;
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x28;
    }
    else {
      iVar1 = param_1[0x52] + 0x202;
    }
    break;
  case 2:
    uVar4 = 0x80;
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x128;
    }
    else {
      iVar1 = param_1[0x52] + 0x302;
    }
    break;
  case 3:
    uVar4 = 0x40;
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x2a8;
    }
    else {
      iVar1 = param_1[0x52] + 0x482;
    }
    break;
  case 4:
    uVar4 = 0x40;
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x228;
    }
    else {
      iVar1 = param_1[0x52] + 0x402;
    }
    break;
  case 5:
    if (param_1[0x50] == 0) {
      piVar3 = param_1 + 0x48;
      iVar1 = 0x328;
    }
    else {
      piVar3 = param_1 + 0x52;
      iVar1 = 0x502;
    }
    FUN_009cf539(*piVar3 + iVar1,param_3,0x40);
    (**(code **)(*param_1 + 0x34))(*piVar3 + iVar1);
    return;
  case 6:
    uVar4 = 0x10;
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x3a8;
    }
    else {
      iVar1 = param_1[0x52] + 0x582;
    }
    break;
  case 7:
    if (param_1[0x50] == 0) {
      return;
    }
    uVar4 = 0x81;
    iVar1 = param_1[0x52] + 0x100;
    break;
  case 8:
    if (param_1[0x50] == 0) {
      iVar1 = param_1[0x48] + 0x3e0;
      iVar2 = param_1[0x48] + 0x3c8;
    }
    else {
      iVar1 = param_1[0x52] + 0x5ba;
      iVar2 = param_1[0x52] + 0x5a2;
    }
    (**(code **)(*param_1 + 0x48))(iVar2,iVar1,param_3);
  default:
    goto switchD_008b73fd_default;
  }
  FUN_009cf539(iVar1,param_3,uVar4);
switchD_008b73fd_default:
  return;
}

