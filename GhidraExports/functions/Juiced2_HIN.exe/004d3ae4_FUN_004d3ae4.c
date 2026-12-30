// FUN_004d3ae4 at 004d3ae4

undefined4 __thiscall FUN_004d3ae4(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  if ((*(int *)(*(int *)((int)this + 0x18) + 0x38) - *(int *)(*(int *)((int)this + 0x18) + 0x34)) /
      0x28 != 0) {
    iVar1 = *(int *)((int)this + 0x18);
    *(float *)(((*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34)) / 0x28) * 0x28 + -0x28 +
              *(int *)(iVar1 + 0x34)) = (float)fVar2;
  }
  return 1;
}

