// FUN_005aa770 at 005aa770

undefined4 __thiscall FUN_005aa770(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 4);
  *(float *)(*(int *)(iVar1 + 0x58) + 0x1bc) = (float)fVar2;
  iVar1 = *(int *)(iVar1 + 0x58);
  if ((*(int *)(iVar1 + 0x1b0) != 0) && ((float)fVar2 < *(float *)(iVar1 + 0x1b4))) {
    *(float *)(iVar1 + 0x1b4) = (float)fVar2;
  }
  return 1;
}

