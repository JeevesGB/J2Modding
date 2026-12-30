// FUN_0043370d at 0043370d

undefined4 FUN_0043370d(void)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  
  FUN_00420a6f(*(int **)(DAT_007a08e8 + 0x3dc));
  iVar2 = DAT_007a08e8;
  iVar1 = *(int *)(DAT_007a08e8 + 4);
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  FUN_00420333(*(int *)(iVar2 + 0x48),1,1,0);
  FUN_0041f431(extraout_ECX);
  FUN_0041f4ac();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  return 1;
}

