// FUN_008bf64b at 008bf64b

void __fastcall FUN_008bf64b(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  local_c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x52);
  local_8 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x53);
  uVar1 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x19);
  uVar7 = 0;
  puVar6 = &LAB_008bf26f;
  uVar5 = 1;
  *(undefined4 *)(param_1 + 0x90) = 1;
  *(undefined4 *)(param_1 + 0x55c) = 1;
  piVar4 = &local_c;
  uVar3 = 2;
  uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x42);
  FUN_00501174(0,uVar1,uVar2,uVar3,piVar4,uVar5,puVar6,uVar7);
  return;
}

