// FUN_008b6648 at 008b6648

void __fastcall FUN_008b6648(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_008a1d1e();
  uVar2 = FUN_008a362d(0x8f);
  FUN_0087dcf1(&local_10,uVar2,uVar1);
  uVar1 = FUN_008a362d(0x90);
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc) = uVar1;
  uVar2 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x10) = local_10;
  uVar1 = FUN_008a362d(0x8d);
  FUN_009c9f7a(uVar1,uVar2);
  uVar2 = 0;
  uVar1 = FUN_008a362d(0x8e);
  FUN_009c9f7a(uVar1,uVar2);
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x14) = 3;
  FUN_009ca065();
  FUN_0087cfb6();
  return;
}

