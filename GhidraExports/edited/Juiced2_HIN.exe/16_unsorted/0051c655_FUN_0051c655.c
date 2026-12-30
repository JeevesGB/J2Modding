// FUN_0051c655 at 0051c655

undefined4 __thiscall FUN_0051c655(void *this,int *param_1)

{
  float *pfVar1;
  bool bVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  bVar2 = *(int *)((int)this + 0xc) != *(int *)((int)this + 0x10);
  (**(code **)(*param_1 + 4))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  if (bVar2) {
    pfVar1 = (float *)(*(int *)((int)this + 0xc) * 0x20 + **(int **)((int)this + 4));
    *pfVar1 = (float)fVar3;
    pfVar1[1] = (float)fVar4;
    pfVar1[2] = (float)fVar5;
    pfVar1[4] = (float)fVar6;
    pfVar1[5] = (float)fVar7;
    pfVar1[6] = (float)fVar8;
  }
  (**(code **)(*param_1 + 4))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar4 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar5 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar8 = (float10)(**(code **)(*param_1 + 0xc))();
  if (bVar2) {
    pfVar1 = (float *)(*(int *)((int)this + 0xc) * 0x20 + **(int **)((int)this + 8));
    *pfVar1 = (float)fVar3;
    pfVar1[1] = (float)fVar4;
    pfVar1[2] = (float)fVar5;
    pfVar1[4] = (float)fVar6;
    pfVar1[5] = (float)fVar7;
    pfVar1[6] = (float)fVar8;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  }
  return 1;
}

