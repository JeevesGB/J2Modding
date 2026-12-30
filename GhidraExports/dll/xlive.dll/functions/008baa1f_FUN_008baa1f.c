// FUN_008baa1f at 008baa1f

uint __thiscall FUN_008baa1f(int *param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *param_3 = 0;
  iVar2 = *param_2;
  if (iVar2 == param_1[0xab]) {
    (**(code **)(*param_1 + 0x38))();
    return 0;
  }
  if (iVar2 == param_1[0xae]) {
    uVar1 = (**(code **)(*param_1 + 0x68))(param_3);
    return uVar1;
  }
  if (iVar2 != param_1[0xad]) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 100))();
  if (iVar2 == 0) {
    uVar3 = 0x49;
LAB_008baa99:
    uVar5 = 0;
    uVar4 = 0;
    param_1[0x97] = 9;
    uVar3 = FUN_008a362d(uVar3);
    FUN_008a57f7(param_1[3],0x80004005,uVar3,uVar4,uVar5);
    return 0;
  }
  iVar2 = FUN_008a3140();
  if ((iVar2 == 0) && (param_1[0x96] != 0)) {
    uVar3 = 0x181;
    goto LAB_008baa99;
  }
  if ((param_1[5] == 0) && (iVar2 = (**(code **)(*param_1 + 0x60))(), iVar2 != 0)) {
    FUN_008a6b6c(param_1[1],param_1 + 5);
    return 0;
  }
  iVar2 = FUN_008acec2();
  if ((iVar2 == 0) || (param_1[0xa5] == 0)) goto LAB_008bab72;
  uVar1 = FUN_005401ed();
  if (uVar1 == 0x3e5) {
    FUN_0094a43a(param_1[1],0x20,100);
    FUN_00942c3e(param_1[0xa6],1);
    FUN_00938c35(param_1[1],0);
    return 0x800703e5;
  }
  if (uVar1 == 0) goto LAB_008bab72;
  if (uVar1 < 7) {
    if (uVar1 != 6) {
      if (uVar1 == 2) {
        param_1[0x97] = 10;
        goto LAB_008bab50;
      }
      if ((uVar1 == 3) || (uVar1 != 4)) goto LAB_008bab46;
    }
    param_1[0x97] = 0xb;
  }
  else if ((uVar1 == 0x4006) || ((uVar1 != 0x8001 && ((uVar1 < 0x8010 || (0x8011 < uVar1)))))) {
LAB_008bab46:
    param_1[0x97] = 0xd;
  }
  else {
    param_1[0x97] = 0xc;
  }
LAB_008bab50:
  FUN_008a38d6(param_1[3],uVar1);
  if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
LAB_008bab72:
  uVar1 = (**(code **)(*param_1 + 0x5c))(param_3);
  return uVar1;
}

