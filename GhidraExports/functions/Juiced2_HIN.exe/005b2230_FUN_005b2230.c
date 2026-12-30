// FUN_005b2230 at 005b2230

void __fastcall FUN_005b2230(undefined4 param_1,float *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  if (*(int *)(in_EAX + 0x18) == 0) {
    *param_4 = 0;
    *param_3 = 0;
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x10);
  iVar3 = (int)(((*param_2 - *(float *)(in_EAX + 0x1c)) * (float)iVar1) /
               (*(float *)(in_EAX + 0x24) - *(float *)(in_EAX + 0x1c)));
  iVar2 = *(int *)(in_EAX + 0x14);
  iVar4 = (int)(((param_2[2] - *(float *)(in_EAX + 0x20)) * (float)iVar2) /
               (*(float *)(in_EAX + 0x28) - *(float *)(in_EAX + 0x20)));
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar1 <= iVar3) {
    iVar3 = iVar1 + -1;
  }
  if (iVar2 <= iVar4) {
    iVar4 = iVar2 + -1;
  }
  *param_3 = *(int *)(*(int *)(in_EAX + 0x18) + (iVar1 * iVar4 + iVar3) * 8);
  *param_4 = *(int *)(*(int *)(in_EAX + 0x18) + 4 + (*(int *)(in_EAX + 0x10) * iVar4 + iVar3) * 8);
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(*param_3 + 4) + 4) + 8 + *param_3));
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(*param_4 + 4) + 4) + 8 + *param_4));
  return;
}

