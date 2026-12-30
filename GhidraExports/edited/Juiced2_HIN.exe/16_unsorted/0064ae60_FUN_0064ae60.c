// FUN_0064ae60 at 0064ae60

void FUN_0064ae60(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  iVar3 = iVar1;
  iVar2 = *(int *)(iVar1 + 4);
  while (iVar2 != 0) {
    if (*(float *)(iVar2 + 0x10) <= param_1 && param_1 != *(float *)(iVar2 + 0x10)) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if (iVar3 != iVar1) {
    if (iVar3 != *(int *)(iVar1 + 8)) {
      FUN_0066cd90();
      return;
    }
    if (*(float *)(iVar3 + 0x10) <= param_1) {
      return;
    }
  }
  return;
}

