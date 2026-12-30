// FUN_008be887 at 008be887

void __thiscall FUN_008be887(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  
  FUN_008bd2ac(*(undefined4 *)(param_1 + 0x2a0 + param_2 * 4));
  param_2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x5c);
  uVar1 = FUN_008c03cb();
  uVar7 = 1;
  pcVar6 = FUN_008be1d7;
  uVar5 = 0;
  puVar4 = &param_2;
  uVar3 = 1;
  *(undefined4 *)(param_1 + 0x55c) = 1;
  uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0xf);
  FUN_00501174(0,uVar1,uVar2,uVar3,puVar4,uVar5,pcVar6,uVar7);
  return;
}

