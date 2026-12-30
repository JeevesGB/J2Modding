// FUN_008b2c1f at 008b2c1f

void __fastcall FUN_008b2c1f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x830);
  uVar2 = FUN_008a362d(0x180);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xc) = uVar2;
  uVar2 = FUN_008a362d(0x17f);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x14) = 1;
  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  uVar3 = 0;
  uVar2 = FUN_008a362d(0x126);
  FUN_009c9f7a(uVar2,uVar3);
  uVar3 = 0;
  uVar2 = FUN_008a362d(0x125);
  FUN_009c9f7a(uVar2,uVar3);
  FUN_009ca065();
  *(undefined4 *)(param_1 + 0xb8) = 2;
  return;
}

