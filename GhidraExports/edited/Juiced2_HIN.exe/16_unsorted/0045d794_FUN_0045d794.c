// FUN_0045d794 at 0045d794

undefined4 FUN_0045d794(void)

{
  float *pfVar1;
  float fVar2;
  int in_EAX;
  
  fVar2 = *(float *)(*(int *)(in_EAX + 0x1a8) + 0x10c4);
  pfVar1 = (float *)(*(int *)(in_EAX + 0x1a8) + 0x10c0);
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    return 0;
  }
  return 1;
}

