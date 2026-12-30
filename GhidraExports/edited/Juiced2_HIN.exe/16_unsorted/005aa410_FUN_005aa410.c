// FUN_005aa410 at 005aa410

undefined4 __thiscall FUN_005aa410(void *this,int *param_1)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  iVar1 = *(int *)((int)this + 4);
  fVar2 = (float10)(**(code **)(*param_1 + 0xc))();
  fVar3 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(iVar1 + 0x58) + 0x178) = (float)fVar2;
  *(float *)(*(int *)(iVar1 + 0x58) + 0x17c) = (float)fVar3;
  return 1;
}

