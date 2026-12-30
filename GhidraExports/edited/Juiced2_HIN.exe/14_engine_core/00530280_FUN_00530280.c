// FUN_00530280 at 00530280

undefined4 __thiscall FUN_00530280(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1;
  fVar2 = param_1[4];
  fVar3 = param_1[2];
  fVar4 = param_1[8];
  fVar5 = param_1[6];
  fVar6 = param_1[10];
  *(float *)((int)this + 0xc) = param_1[5] * 0.0 + param_1[1] * 0.0 + param_1[9];
  *(float *)((int)this + 8) = fVar1 * 0.0 + fVar2 * 0.0 + fVar4;
  *(float *)((int)this + 0x10) = fVar5 * 0.0 + fVar3 * 0.0 + fVar6;
  fVar1 = param_1[1];
  fVar2 = param_1[10];
  fVar3 = param_1[9];
  fVar4 = param_1[5];
  fVar5 = param_1[2];
  fVar6 = param_1[6];
  *(float *)((int)this + 0x18) = param_1[8] * 0.0 + *param_1 * 0.0 + param_1[4];
  *(float *)((int)this + 0x1c) = fVar3 * 0.0 + fVar1 * 0.0 + fVar4;
  *(float *)((int)this + 0x20) = fVar5 * 0.0 + fVar2 * 0.0 + fVar6;
  FUN_00536520((int)this);
  return 0;
}

