// FUN_008982fc at 008982fc

undefined4 __fastcall FUN_008982fc(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  local_8 = param_1;
  bVar1 = FUN_009c629a(*(undefined4 *)(DAT_00a799b4 + 0x58));
  if ((bVar1 & 0xc) == 0xc) {
    *(undefined4 *)(param_1 + 0x460) = 2;
    FUN_0088cd08();
  }
  else {
    local_8 = FUN_0086b92a(1,0x28);
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x420));
    uVar8 = 1;
    uVar7 = 0;
    uVar6 = 0;
    piVar5 = &local_8;
    uVar4 = 1;
    uVar3 = FUN_0086b94c(0x38);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar3,uVar4,piVar5,uVar6,uVar7,uVar8);
  }
  return 0;
}

