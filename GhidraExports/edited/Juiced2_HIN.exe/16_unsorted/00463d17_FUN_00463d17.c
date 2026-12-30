// FUN_00463d17 at 00463d17

undefined4 __thiscall FUN_00463d17(void *this,int param_1)

{
  float *pfVar1;
  int iVar2;
  int *in_EAX;
  undefined4 uVar3;
  int extraout_ECX;
  int extraout_EDX;
  float in_XMM0_Da;
  float fVar4;
  
  iVar2 = *(int *)(*in_EAX + (int)this * 4);
  fVar4 = *(float *)(iVar2 + 0x7c) / *(float *)(iVar2 + 0x80);
  FUN_00468472();
  uVar3 = 0;
  if ((in_XMM0_Da <= fVar4) &&
     (fVar4 = *(float *)(extraout_EDX + 0x74) / *(float *)(extraout_EDX + 0x78),
     pfVar1 = (float *)(param_1 * 0x24 + 4 + extraout_ECX), fVar4 < *pfVar1 || fVar4 == *pfVar1)) {
    uVar3 = 1;
  }
  return uVar3;
}

