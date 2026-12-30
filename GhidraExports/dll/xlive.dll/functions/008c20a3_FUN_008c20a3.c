// FUN_008c20a3 at 008c20a3

void __thiscall FUN_008c20a3(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x1fc) = 1;
  local_8 = param_1;
  local_8 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5c);
  uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x6e);
  uVar7 = 1;
  uVar6 = 0;
  uVar5 = 0;
  piVar4 = &local_8;
  uVar3 = 1;
  uVar2 = FUN_008bd7a3(param_2);
  FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,uVar3,piVar4,uVar5,uVar6,uVar7);
  return;
}

