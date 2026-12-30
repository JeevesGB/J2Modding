// FUN_004d3a96 at 004d3a96

undefined4 __thiscall FUN_004d3a96(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  if ((*(int *)(*(int *)((int)this + 0x18) + 0x28) - *(int *)(*(int *)((int)this + 0x18) + 0x24)) /
      0x28 != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(((*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24)) / 0x28) * 0x28 + -0x28 +
              *(int *)(iVar1 + 0x24)) = (float)fVar2;
  }
  return 1;
}

