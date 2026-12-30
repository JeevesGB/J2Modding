// FUN_008aadfe at 008aadfe

void __fastcall FUN_008aadfe(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_008b6a8a(*(undefined4 *)(param_1 + 0x14));
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),(uVar1 & 4) == 0);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar6 = 0;
  iVar2 = FUN_008a2dea(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 != 0) {
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
  }
  uVar3 = FUN_008a362d(0x2c);
  FUN_008aad4c(uVar3);
  uVar3 = FUN_008b69ad(*(undefined4 *)(param_1 + 0x14));
  uVar6 = FUN_009cfaa7(0,uVar6);
  uVar7 = FUN_008b69c9(*(undefined4 *)(param_1 + 0x14));
  uVar4 = FUN_008a56e2(uVar7);
  uVar5 = FUN_008b68b8(*(undefined4 *)(param_1 + 0x14));
  FUN_0087dcf1(&local_10,0,uVar5,uVar4,uVar6,uVar3);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x30),local_10);
  FUN_0087cfb6();
  FUN_0087cfb6();
  return;
}

