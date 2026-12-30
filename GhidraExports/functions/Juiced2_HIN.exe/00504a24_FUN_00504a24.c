// FUN_00504a24 at 00504a24

int FUN_00504a24(void)

{
  int iVar1;
  int in_EAX;
  char *pcVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *(int *)(*(int *)(in_EAX + 0x28) + *(int *)(in_EAX + 0x9c) * 4);
  FUN_00516b31(-1);
  FUN_0046b455();
  FUN_0051a26e(extraout_ECX);
  FUN_004099f3();
  iVar4 = 0;
  uVar3 = 0;
  pcVar2 = (char *)FUN_004f1f5a();
  FUN_0046dac4((void *)(iVar1 + 0xe0),5,0.0,0.0,0.0,pcVar2,uVar3,iVar4);
  FUN_00458157(extraout_ECX_00,"JUICED2K7");
  FUN_005169e2();
  FUN_0045eb8b();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
  return iVar1;
}

