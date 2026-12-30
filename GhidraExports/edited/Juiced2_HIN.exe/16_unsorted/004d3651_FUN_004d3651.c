// FUN_004d3651 at 004d3651

undefined4 __thiscall FUN_004d3651(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  if ((*(int *)(*(int *)((int)this + 0x18) + 8) - *(int *)(*(int *)((int)this + 0x18) + 4)) / 0x14
      != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4)) / 0x14) * 0x14 + -0x10 +
              *(int *)(iVar1 + 4)) = (float)fVar2;
  }
  return 1;
}

