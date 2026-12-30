// FUN_00418b06 at 00418b06

void FUN_00418b06(undefined4 *param_1,int param_2,int *param_3)

{
  int in_EAX;
  
  if (param_3 == (int *)0x0) {
    param_3 = *(int **)(in_EAX + 8);
  }
  FUN_004fefb2((void *)0x0,in_EAX + 0x14,param_1,param_3,*(int **)(in_EAX + 0xc),param_2,0);
  return;
}

