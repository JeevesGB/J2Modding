// FUN_0055d720 at 0055d720

undefined4 __thiscall FUN_0055d720(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xc);
  *(float *)(iVar1 + 0x1f0) = (float)fVar2;
  *(float *)(iVar1 + 500) = (float)fVar3;
  *(float *)(iVar1 + 0x1f8) = (float)fVar4;
  *(undefined4 *)(iVar1 + 0x200) = *(undefined4 *)(iVar1 + 0x1f0);
  *(undefined4 *)(iVar1 + 0x204) = *(undefined4 *)(iVar1 + 500);
  *(undefined4 *)(iVar1 + 0x208) = *(undefined4 *)(iVar1 + 0x1f8);
  return 1;
}

