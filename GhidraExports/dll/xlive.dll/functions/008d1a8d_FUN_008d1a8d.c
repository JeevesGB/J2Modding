// FUN_008d1a8d at 008d1a8d

undefined4 __thiscall FUN_008d1a8d(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  if (param_2 < 0) {
    param_2 = FUN_0086b92a(1,0x28);
    uVar7 = 1;
    pcVar6 = FUN_008d1551;
    uVar5 = 0;
    puVar4 = &param_2;
    uVar3 = 1;
    uVar1 = FUN_0086b94c(0x11);
    uVar2 = FUN_0086b94c(0x12);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar1,uVar3,puVar4,uVar5,pcVar6,uVar7);
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else if ((*(int *)(param_1 + 0x14) == -1) || (*(int *)(param_1 + 0x18) == -1)) {
    FUN_008d188e();
  }
  else {
    FUN_008d1a21();
  }
  return 0;
}

