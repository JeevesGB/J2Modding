// FUN_005242a4 at 005242a4

void FUN_005242a4(int param_1)

{
  int iVar1;
  int in_EAX;
  bool bVar2;
  int *local_8;
  
  iVar1 = param_1;
  *(int *)(param_1 + 0x1c) = in_EAX;
  bVar2 = *(int *)(in_EAX + 0xfc) == 0;
  if (bVar2) {
    FUN_0040c3a8();
    FUN_00639400(local_8,&param_1,"textures",0,2,3);
    FUN_0044acb6();
    FUN_0040c332(&param_1);
    FUN_0040c332((int *)&local_8);
  }
  FUN_00523cda(*(int *)(iVar1 + 0x1c));
  FUN_00523deb();
  if (bVar2) {
    param_1 = 0;
    FUN_0044acb6();
    FUN_0040c332(&param_1);
  }
  return;
}

