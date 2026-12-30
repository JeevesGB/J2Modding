// FUN_00897ea3 at 00897ea3

void __fastcall FUN_00897ea3(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  uVar1 = FUN_0054cbf7(0);
  FUN_0054c1f0(0x59,4);
  FUN_0054cc52(uVar1);
  uVar1 = FUN_0086b94c(0x44);
  local_c = FUN_0086b94c(0x45);
  local_8 = FUN_0086b94c(0x2b);
  uVar8 = 2;
  pcVar7 = FUN_00897b93;
  uVar6 = 0;
  piVar5 = &local_c;
  uVar4 = 2;
  uVar2 = FUN_0086b94c(0x21);
  iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,uVar2,uVar4,piVar5,uVar6,pcVar7,uVar8);
  if (-1 < iVar3) {
    *(undefined4 *)(param_1 + 0x45c) = 3;
  }
  return;
}

