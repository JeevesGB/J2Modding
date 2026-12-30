// FUN_0055d6a0 at 0055d6a0

undefined4 __thiscall FUN_0055d6a0(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  iVar1 = *(int *)((int)this + 0xc);
  iVar2 = *(int *)(iVar1 + 0x150);
  *(float *)(iVar1 + 0x1e0) = (float)fVar3;
  *(float *)(iVar1 + 0x1e4) = (float)fVar4;
  *(float *)(iVar1 + 0x1e8) = (float)fVar5;
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x1e0);
  *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x1e4);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x1e8);
  FUN_005b64f0();
  return 1;
}

