// FUN_008b7d3a at 008b7d3a

void __thiscall FUN_008b7d3a(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (*param_2 == *(int *)(param_1 + 0x10c)) {
    local_c = FUN_008a362d(0x194);
    local_8 = FUN_008a362d(0x15d);
    uVar7 = 2;
    uVar6 = 0;
    uVar5 = 0;
    piVar4 = &local_c;
    uVar3 = 2;
    *(undefined4 *)(param_1 + 0xc) = 5;
    uVar1 = FUN_0086b92a(1,0x2c);
    uVar2 = FUN_008a362d(0x121);
    FUN_00501174(*(undefined4 *)(param_1 + -4),uVar2,uVar1,uVar3,piVar4,uVar5,uVar6,uVar7);
  }
  else {
    FUN_009cc84c(param_2,param_3);
  }
  return;
}

