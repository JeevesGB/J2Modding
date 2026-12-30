// FUN_00897b0e at 00897b0e

void __fastcall FUN_00897b0e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  local_8 = FUN_0086b92a(1,4);
  if (*(char *)(param_1 + 0x458) == '\0') {
    uVar1 = FUN_0086b94c(0x1c);
    uVar7 = 0x1d;
  }
  else {
    uVar1 = FUN_0086b94c(0x10);
    uVar7 = 0x11;
  }
  local_c = FUN_0086b94c(uVar7);
  uVar8 = 3;
  uVar6 = 0;
  uVar5 = 0;
  piVar4 = &local_c;
  uVar3 = 2;
  uVar7 = FUN_0086b94c(8);
  iVar2 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar7,uVar1,uVar3,piVar4,uVar5,uVar6,uVar8);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x45c) = 1;
  }
  return;
}

