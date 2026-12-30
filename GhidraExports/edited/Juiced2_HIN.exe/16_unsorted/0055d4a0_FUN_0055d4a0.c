// FUN_0055d4a0 at 0055d4a0

undefined4 __thiscall FUN_0055d4a0(void *this,int *param_1)

{
  float10 fVar1;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_18 = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_14 = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  fStack_10 = (float)fVar1;
  if ((*(int *)(*(int *)((int)this + 0xc) + 0x1cc) - *(int *)(*(int *)((int)this + 0xc) + 0x1c8) &
      0xfffffffcU) != 0) {
    FUN_005435a0(&fStack_18);
  }
  return 1;
}

