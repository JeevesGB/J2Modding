// FUN_00897dde at 00897dde

int __fastcall FUN_00897dde(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if ((bVar1 & 0xc) == 0xc) {
    uVar2 = FUN_0054cbf7(0);
    FUN_0054c1f0(0x59,0x1000);
    FUN_0054cc52(uVar2);
    uVar2 = FUN_0086b94c(1);
    local_c = FUN_0086b94c(0x45);
    local_8 = FUN_0086b94c(0x2b);
    uVar9 = 2;
    pcVar8 = FUN_00897b7b;
    uVar7 = 0;
    piVar6 = &local_c;
    uVar5 = 2;
    uVar3 = FUN_0086b94c(0);
    iVar4 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar5,piVar6,uVar7,pcVar8,uVar9);
    if (-1 < iVar4) {
      *(undefined4 *)(param_1 + 0x45c) = 4;
    }
  }
  else {
    local_8 = FUN_0086b92a(1,0x28);
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x434));
    uVar10 = 1;
    uVar9 = 0;
    uVar7 = 0;
    piVar6 = &local_8;
    uVar5 = 1;
    uVar3 = FUN_0086b94c(0x2e);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar5,piVar6,uVar7,uVar9,uVar10);
    iVar4 = 0;
  }
  return iVar4;
}

