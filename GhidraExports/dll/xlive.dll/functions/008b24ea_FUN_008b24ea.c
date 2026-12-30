// FUN_008b24ea at 008b24ea

void __fastcall FUN_008b24ea(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  char local_5;
  
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))(param_1 + 0x20);
    if ((uVar3 & 4) == 0) {
      uVar6 = 1;
      goto LAB_008b251f;
    }
  }
  uVar6 = 0;
LAB_008b251f:
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x5c),uVar6);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x848);
  if ((iVar4 == 9) || (iVar4 == 8)) {
    uVar6 = FUN_008a362d(0x8c);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x48),uVar6);
    uVar6 = FUN_008a362d(0x13);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x60),uVar6);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x5c),0);
  }
  else {
    uVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 8))(param_1 + 0x20);
    FUN_00883e75(*(undefined4 *)(param_1 + 0x48),uVar6);
  }
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x848);
    if ((iVar4 == 9) || (iVar4 == 8)) {
      uVar6 = FUN_008a362d(0x12);
      FUN_008aad4c(uVar6);
      piVar1 = *(int **)(param_1 + 0x10);
      uVar6 = (**(code **)(*piVar1 + 0x38))(param_1 + 0x20);
      iVar4 = param_1 + 0x20;
      uVar6 = (**(code **)(*piVar1 + 0x18))(iVar4,1,uVar6);
      uVar6 = FUN_008a57b7(uVar6,iVar4);
      uVar6 = (**(code **)(*piVar1 + 0xc))(param_1 + 0x20,uVar6);
      FUN_0087dcf1(&local_28,local_1c,uVar6);
    }
    else {
      uVar6 = FUN_008a362d(0x2c);
      FUN_008aad4c(uVar6);
      piVar1 = *(int **)(param_1 + 0x10);
      iVar4 = param_1 + 0x20;
      uVar6 = (**(code **)(*piVar1 + 0x38))(iVar4);
      uVar6 = (**(code **)(*piVar1 + 0x40))(iVar4,uVar6);
      uVar6 = FUN_009cfaa7(0,uVar6);
      uVar5 = (**(code **)(*piVar1 + 0x34))(iVar4,uVar6);
      uVar6 = FUN_008a56e2(uVar5);
      uVar6 = (**(code **)(*piVar1 + 0xc))(iVar4,uVar6);
      FUN_0087dcf1(&local_28,local_1c,uVar6);
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x50),local_28);
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x44),local_5 == '\0');
  cVar2 = local_5;
  FUN_00557018(*(undefined4 *)(param_1 + 0x60),local_5);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x50),cVar2);
  uVar6 = FUN_008b8f7e();
  FUN_00883e75(*(undefined4 *)(param_1 + 0x54),uVar6);
  iVar4 = FUN_0095316b(*(undefined4 *)(param_1 + 0x5c));
  if (iVar4 == 0) {
    FUN_00938eed(*(undefined4 *)(param_1 + 0x5c),local_34);
    FUN_00938f19(*(undefined4 *)(param_1 + 0x58),local_34);
  }
  FUN_00938c35(*(undefined4 *)(param_1 + 4),cVar2);
  FUN_0087cfb6();
  FUN_0087cfb6();
  return;
}

