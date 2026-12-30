// FUN_008ae391 at 008ae391

void __fastcall FUN_008ae391(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x848);
    if ((iVar1 == 9) || (iVar1 == 8)) {
      uVar3 = FUN_008a362d(0x11);
      FUN_008aad4c(uVar3);
      piVar2 = *(int **)(param_1 + 0x10);
      uVar3 = (**(code **)(*piVar2 + 0x38))(param_1 + 0x74);
      uVar3 = (**(code **)(*piVar2 + 0xc))(param_1 + 0x74,uVar3);
      FUN_0087dcf1(&local_24,local_18,uVar3);
    }
    else {
      uVar3 = FUN_008a362d(0x2c);
      FUN_008aad4c(uVar3);
      piVar2 = *(int **)(param_1 + 0x10);
      iVar1 = param_1 + 0x74;
      uVar3 = (**(code **)(*piVar2 + 0x38))(iVar1);
      uVar3 = (**(code **)(*piVar2 + 0x40))(iVar1,uVar3);
      uVar3 = FUN_009cfaa7(0,uVar3);
      uVar4 = (**(code **)(*piVar2 + 0x34))(iVar1,uVar3);
      uVar3 = FUN_008a56e2(uVar4);
      uVar3 = (**(code **)(*piVar2 + 0xc))(iVar1,uVar3);
      FUN_0087dcf1(&local_24,local_18,uVar3);
    }
    FUN_00883e75(*(undefined4 *)(param_1 + 0x104),local_24);
  }
  FUN_0087cfb6();
  FUN_0087cfb6();
  return;
}

