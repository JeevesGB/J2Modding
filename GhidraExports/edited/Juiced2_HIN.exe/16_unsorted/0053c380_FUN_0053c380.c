// FUN_0053c380 at 0053c380

void FUN_0053c380(void)

{
  int in_EAX;
  uint uVar1;
  float *pfVar2;
  float in_XMM2_Da;
  
  uVar1 = 0;
  if (*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 3 != 0) {
    pfVar2 = *(float **)(in_EAX + 8);
    do {
      if (in_XMM2_Da < *pfVar2) break;
      uVar1 = uVar1 + 1;
      pfVar2 = pfVar2 + 2;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 3));
  }
  if (uVar1 != *(int *)(in_EAX + 0xc) - *(int *)(in_EAX + 8) >> 3) {
    return;
  }
  return;
}

