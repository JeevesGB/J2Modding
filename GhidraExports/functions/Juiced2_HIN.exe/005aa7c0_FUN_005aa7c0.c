// FUN_005aa7c0 at 005aa7c0

undefined4 __thiscall FUN_005aa7c0(void *this,int *param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar1 = (float)fVar3;
  iVar2 = *(int *)((int)this + 4);
  *(float *)(*(int *)(iVar2 + 0x58) + 0x1c0) = (float)fVar3;
  iVar2 = *(int *)(iVar2 + 0x58);
  if ((*(int *)(iVar2 + 0x1b0) == 0) &&
     (*(float *)(iVar2 + 0x1b4) <= fVar1 && fVar1 != *(float *)(iVar2 + 0x1b4))) {
    *(float *)(iVar2 + 0x1b4) = fVar1;
  }
  return 1;
}

