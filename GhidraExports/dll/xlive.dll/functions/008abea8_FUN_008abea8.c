// FUN_008abea8 at 008abea8

void __fastcall FUN_008abea8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0xffffffff;
  iVar1 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(*(int *)(param_1 + 0x94) + 0xc) != 0) {
    uVar5 = FUN_00889e93(*(undefined4 *)(*(int *)(param_1 + 0x94) + 4));
    iVar1 = FUN_008aaf78(uVar5);
  }
  if (iVar1 == 1) {
    FUN_0087cfb6();
    FUN_0087cfb6();
    uVar2 = FUN_008a362d(0x2c);
    FUN_008aad4c(uVar2);
    iVar1 = FUN_008a2dea(uVar5);
    if (iVar1 != 0) {
      local_8 = *(undefined4 *)(iVar1 + 0x30);
    }
    uVar2 = FUN_008ab3aa(uVar5);
    uVar3 = FUN_009cfaa7(0,local_8);
    uVar6 = FUN_008ab3c2(uVar5);
    uVar4 = FUN_008a56e2(uVar6);
    uVar5 = FUN_008ab37a(uVar5);
    FUN_0087dcf1(&local_14,0,uVar5,uVar4,uVar3,uVar2);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xa8),local_14);
  }
  FUN_0087cfb6();
  FUN_0087cfb6();
  return;
}

