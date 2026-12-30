// FUN_008aec02 at 008aec02

void __thiscall FUN_008aec02(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  if (*param_2 == 0xf) {
    local_c = param_1;
    local_8 = param_1;
    iVar1 = FUN_0093ebe7(param_1 + 0x14,*(undefined4 *)param_2[3]);
    if (-1 < iVar1) {
      local_c = FUN_008a362d(0x194);
      local_8 = FUN_008a362d(0x15d);
      *(undefined4 *)(param_1 + 0x18) = 2;
      uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x28));
      uVar8 = 2;
      uVar7 = 0;
      uVar6 = 0;
      piVar5 = &local_c;
      uVar4 = 2;
      uVar3 = FUN_0086b92a(1,0x2c);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar4,piVar5,uVar6,uVar7,uVar8);
    }
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

