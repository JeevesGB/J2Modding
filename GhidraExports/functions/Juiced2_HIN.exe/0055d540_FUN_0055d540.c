// FUN_0055d540 at 0055d540

undefined4 __thiscall FUN_0055d540(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar2 = *(int *)((int)this + 0xc);
  if ((*(int *)(iVar2 + 0x1cc) - *(int *)(iVar2 + 0x1c8) & 0xfffffffcU) != 0) {
    iVar1 = (*(int *)(iVar2 + 0x1cc) - *(int *)(iVar2 + 0x1c8) >> 2) + -1;
    if (iVar1 < *(int *)(iVar2 + 0x1cc) - *(int *)(iVar2 + 0x1c8) >> 2) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x1c8) + iVar1 * 4);
    }
    else {
      iVar2 = 0;
    }
    *(float *)(iVar2 + 0x60) = (float)fVar3;
    *(float *)(iVar2 + 100) = (float)fVar4;
    *(float *)(iVar2 + 0x68) = (float)fVar5;
  }
  return 1;
}

