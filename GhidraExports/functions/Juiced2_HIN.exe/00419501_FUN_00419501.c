// FUN_00419501 at 00419501

undefined4 FUN_00419501(int *param_1)

{
  void *this;
  char *pcVar1;
  int *piVar2;
  int extraout_ECX;
  int iVar3;
  int local_8;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 4))();
  piVar2 = FUN_00638b50(&local_8);
  FUN_00639400((int *)*piVar2,(int *)&param_1,"textures",0,2,3);
  FUN_0040c332(&local_8);
  this = *(void **)(*(int *)(DAT_007a08e8 + 4) + 0x10);
  iVar3 = extraout_ECX;
  FUN_0040c3a8();
  FUN_0061a840(this,&local_8,pcVar1,iVar3);
  FUN_0040c639();
  FUN_0040c61c(&local_8);
  FUN_0040c332((int *)&param_1);
  return 1;
}

