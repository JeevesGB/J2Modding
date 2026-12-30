// FUN_008902cb at 008902cb

void __fastcall FUN_008902cb(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00557018(*(undefined4 *)(param_1 + 0x498),0);
  FUN_00557018(*(undefined4 *)(param_1 + 0x47c),0);
  (**(code **)(**(int **)(param_1 + 0x4a0) + 0x30))(*(int **)(param_1 + 0x4a0),&local_8);
  uVar5 = 4;
  uVar4 = 0xf;
  *(undefined4 *)(param_1 + 0x4a8) = 2;
  uVar3 = local_8;
  uVar1 = FUN_0086b92a(2,7);
  uVar2 = FUN_0086b94c(0x1a);
  FUN_009c839b(0,uVar2,uVar1,uVar3,uVar4,uVar5);
  return;
}

