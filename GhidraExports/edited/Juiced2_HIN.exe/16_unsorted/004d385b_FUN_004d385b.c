// FUN_004d385b at 004d385b

undefined4 __thiscall FUN_004d385b(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  if ((*(int *)(*(int *)((int)this + 0x18) + 0x18) - *(int *)(*(int *)((int)this + 0x18) + 0x14)) /
      0x14 != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) / 0x14) * 0x14 + -8 +
              *(int *)(iVar1 + 0x14)) = (float)fVar2;
  }
  return 1;
}

