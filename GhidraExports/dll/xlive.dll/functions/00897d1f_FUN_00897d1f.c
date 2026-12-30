// FUN_00897d1f at 00897d1f

void __fastcall FUN_00897d1f(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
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
    iVar2 = FUN_008a0fa1();
    if (iVar2 == 0) {
      uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x430));
      local_c = FUN_0086b94c(0x45);
      local_8 = FUN_0086b94c(0x2b);
      uVar9 = 2;
      pcVar8 = FUN_00897b7b;
      uVar7 = 0;
      piVar6 = &local_c;
      uVar5 = 2;
      uVar4 = FUN_0086b92a(1,0x29);
      iVar2 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar5,piVar6,uVar7,pcVar8,uVar9)
      ;
      if (-1 < iVar2) {
        *(undefined4 *)(param_1 + 0x45c) = 6;
      }
    }
    else {
      FUN_00897a2d(iVar2);
    }
  }
  else {
    local_8 = FUN_0086b92a(1,0x28);
    uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x430));
    uVar10 = 1;
    uVar9 = 0;
    uVar7 = 0;
    piVar6 = &local_8;
    uVar5 = 1;
    uVar4 = FUN_0086b94c(0x35);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar5,piVar6,uVar7,uVar9,uVar10);
  }
  return;
}

