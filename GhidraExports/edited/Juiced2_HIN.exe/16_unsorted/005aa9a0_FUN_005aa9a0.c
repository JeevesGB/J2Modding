// FUN_005aa9a0 at 005aa9a0

undefined4 __thiscall FUN_005aa9a0(void *this,int *param_1)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  uVar2 = (**(code **)(*param_1 + 8))();
  if (uVar2 < 9) {
    fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
    fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
    fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
    pfVar1 = (float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x238 + uVar2 * 0x10);
    *pfVar1 = (float)fVar3;
    pfVar1[3] = 1.0;
    pfVar1[1] = (float)fVar4;
    pfVar1[2] = (float)fVar5;
  }
  return 1;
}

