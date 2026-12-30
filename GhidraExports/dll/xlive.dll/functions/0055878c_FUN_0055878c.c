// FUN_0055878c at 0055878c

undefined4 FUN_0055878c(int *param_1,void *param_2,uint param_3,size_t *param_4)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  if (uVar1 <= param_3) {
    param_3 = uVar1;
  }
  memcpy(param_2,(void *)(param_1[1] + param_1[3]),param_3);
  param_1[3] = param_1[3] + param_3;
  *param_4 = param_3;
  return 0;
}

