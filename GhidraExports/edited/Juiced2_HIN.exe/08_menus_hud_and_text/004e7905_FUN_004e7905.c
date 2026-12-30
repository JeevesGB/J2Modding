// FUN_004e7905 at 004e7905

void FUN_004e7905(int param_1)

{
  int iVar1;
  
  FUN_005520a0(0,0);
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),1);
  FUN_004e9398();
  FUN_00466deb(*(void **)(DAT_007a08e8 + 0x88),*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40),0);
  iVar1 = FUN_004011e4();
  if (iVar1 != 0) {
    iVar1 = FUN_004011e4();
    FUN_0054fe70(iVar1);
  }
  return;
}

