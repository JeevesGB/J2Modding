// FUN_0045d65d at 0045d65d

undefined4 FUN_0045d65d(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x1a8);
  if (((*(float *)(iVar1 + 0x1088) == 0.0) &&
      (0x10000000 < (int)((*(uint *)(iVar1 + 0x10e4) & 0xffffc000) * 0x4000))) &&
     (0.0 < *(float *)(iVar1 + 0x10c0))) {
    return 1;
  }
  return 0;
}

