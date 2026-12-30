// FUN_00518c0e at 00518c0e

undefined4 __thiscall FUN_00518c0e(void *this,int *param_1)

{
  char cVar1;
  void *this_00;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  void *local_8;
  
  local_8 = this;
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  piVar3 = FUN_00638b50((int *)&local_8);
  FUN_00639400((int *)*piVar3,(int *)&param_1,"textures",0,0,3);
  FUN_0040c332((int *)&local_8);
  pcVar4 = (char *)(*(int *)((int)this + 4) * 0x1b0 + 0x18c + *(int *)(DAT_007992bc + 100));
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar6 = *(int *)(DAT_007a08e8 + 4);
  this_00 = *(void **)(iVar6 + 0x10);
  FUN_0040c3a8();
  FUN_0061a840(this_00,(int *)&local_8,pcVar2,iVar6);
  FUN_0040c639();
  FUN_0040c61c((int *)&local_8);
  FUN_0040c332((int *)&param_1);
  return 1;
}

