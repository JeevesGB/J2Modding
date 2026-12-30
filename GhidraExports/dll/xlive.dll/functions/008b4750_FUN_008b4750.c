// FUN_008b4750 at 008b4750

void __fastcall FUN_008b4750(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar3 = FUN_008a362d(0x2c);
  FUN_008aad4c(uVar3);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar1 = param_1 + 0x1c;
  uVar3 = (**(code **)(*piVar2 + 0x38))(iVar1);
  uVar3 = (**(code **)(*piVar2 + 0x40))(iVar1,uVar3);
  uVar3 = FUN_009cfaa7(0,uVar3);
  uVar4 = (**(code **)(*piVar2 + 0x34))(iVar1,uVar3);
  uVar3 = FUN_008a56e2(uVar4);
  uVar3 = (**(code **)(*piVar2 + 0xc))(iVar1,uVar3);
  FUN_0087dcf1(&local_18,0,uVar3);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x538),1);
  FUN_00883e75(*(undefined4 *)(param_1 + 0x538),local_18);
  FUN_0087cfb6();
  FUN_0087cfb6();
  return;
}

