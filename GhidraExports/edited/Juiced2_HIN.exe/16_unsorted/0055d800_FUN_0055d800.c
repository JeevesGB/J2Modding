// FUN_0055d800 at 0055d800

undefined4 __thiscall FUN_0055d800(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*param_1 + 8))();
  fVar1 = (float)iVar4;
  if (iVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar4 = (**(code **)(*param_1 + 8))();
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar4 = (**(code **)(*param_1 + 8))();
  fVar3 = (float)iVar4;
  if (iVar4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x158);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x58);
    *(float *)(iVar4 + 0x20) = fVar1;
    *(float *)(iVar4 + 0x24) = fVar2;
    *(float *)(iVar4 + 0x28) = fVar3;
  }
  return 1;
}

