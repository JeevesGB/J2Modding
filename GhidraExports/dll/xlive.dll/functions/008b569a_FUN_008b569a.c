// FUN_008b569a at 008b569a

void __fastcall FUN_008b569a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
  uVar2 = FUN_008a362d(6);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = uVar2;
  uVar2 = FUN_008a362d(8);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = uVar2;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14) = 2;
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  uVar2 = FUN_008a362d(5);
  FUN_009c9f7a(uVar2,uVar3);
  uVar3 = 0;
  uVar2 = FUN_008a362d(4);
  FUN_009c9f7a(uVar2,uVar3);
  FUN_009ca065();
  *(undefined4 *)(param_1 + 0x40) = 2;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  return;
}

