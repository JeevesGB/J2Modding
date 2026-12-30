// FUN_008d0194 at 008d0194

undefined4 __thiscall FUN_008d0194(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 0x74)) {
    local_c = FUN_0086b94c(0x10);
    local_8 = FUN_0086b94c(0xf);
    uVar7 = 2;
    pcVar6 = FUN_008d0159;
    uVar5 = 0;
    piVar4 = &local_c;
    uVar3 = 2;
    uVar1 = FUN_0086b94c(0xe);
    uVar2 = FUN_0086b94c(0x28);
    uVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar1,uVar3,piVar4,uVar5,pcVar6,uVar7);
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x70)) {
      *param_3 = 0;
      return 0;
    }
    (**(code **)(*DAT_00a7b654 + 0x30))(0,0);
    uVar1 = 0;
  }
  *param_3 = 1;
  return uVar1;
}

