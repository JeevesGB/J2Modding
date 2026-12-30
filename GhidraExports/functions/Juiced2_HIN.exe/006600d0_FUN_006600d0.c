// FUN_006600d0 at 006600d0

void FUN_006600d0(int param_1)

{
  int iVar1;
  int *in_EAX;
  float *pfVar2;
  undefined4 extraout_ECX;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    pfVar2 = (float *)FUN_0040e057(param_1);
    FUN_0064b590(extraout_ECX,pfVar2,iVar1);
    InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    FUN_0066d560();
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

