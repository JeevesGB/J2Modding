// FUN_00470ec0 at 00470ec0

void FUN_00470ec0(float param_1)

{
  int in_EAX;
  float *pfVar1;
  
  pfVar1 = (float *)(in_EAX + 0xe0);
  *pfVar1 = *(float *)(in_EAX + 0xf0);
  *(undefined4 *)(in_EAX + 0xe4) = *(undefined4 *)(in_EAX + 0xf4);
  *(undefined4 *)(in_EAX + 0xe8) = *(undefined4 *)(in_EAX + 0xf8);
  *pfVar1 = *pfVar1 + param_1;
  return;
}

