// FUN_004e6950 at 004e6950

undefined4 FUN_004e6950(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 5) {
    iVar2 = FUN_00555d30();
    FUN_0046c0a3(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40),iVar2 + 0x110);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
    FUN_00466deb(*(void **)(DAT_007a08e8 + 0x88),*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40),0);
  }
  if (iVar1 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  return 1;
}

