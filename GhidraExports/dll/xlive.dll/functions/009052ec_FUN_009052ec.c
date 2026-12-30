// FUN_009052ec at 009052ec

void FUN_009052ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_00904618();
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xe0) * 3 + *(int *)(param_1 + 0xdc);
  FUN_008f1bef(0xffffffff,0x100000);
  uVar2 = 1;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  uVar1 = FUN_00904533(0);
  FUN_00904b9b(param_1,uVar1,uVar2);
  return;
}

