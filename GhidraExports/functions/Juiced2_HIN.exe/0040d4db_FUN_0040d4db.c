// FUN_0040d4db at 0040d4db

void __thiscall FUN_0040d4db(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *in_EAX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = *(float *)this;
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x20);
  fVar7 = *(float *)((int)this + 4);
  *in_EAX = fVar2 * fVar4 + fVar1 * fVar5 + fVar3 * fVar6;
  fVar8 = *(float *)((int)this + 0x18);
  in_EAX[1] = fVar7 * fVar2 + *(float *)((int)this + 0x14) * fVar1 +
              *(float *)((int)this + 0x24) * fVar3;
  fVar7 = *(float *)((int)this + 0x2c);
  in_EAX[2] = *(float *)((int)this + 8) * fVar2 + fVar8 * fVar1 +
              *(float *)((int)this + 0x28) * fVar3;
  fVar8 = param_1[4];
  fVar9 = param_1[6];
  fVar10 = param_1[5];
  in_EAX[3] = *(float *)((int)this + 0xc) * fVar2 + *(float *)((int)this + 0x1c) * fVar1 +
              fVar7 * fVar3 + param_1[3];
  fVar1 = *(float *)((int)this + 4);
  in_EAX[4] = fVar8 * fVar4 + fVar10 * fVar5 + fVar9 * fVar6;
  fVar2 = *(float *)((int)this + 8);
  in_EAX[5] = fVar8 * fVar1 + fVar10 * *(float *)((int)this + 0x14) +
              fVar9 * *(float *)((int)this + 0x24);
  fVar1 = *(float *)((int)this + 0x28);
  in_EAX[6] = fVar8 * fVar2 + fVar10 * *(float *)((int)this + 0x18) + fVar9 * fVar1;
  fVar2 = *(float *)((int)this + 0xc);
  fVar3 = *(float *)((int)this + 0x1c);
  fVar4 = *(float *)((int)this + 0x2c);
  fVar7 = *(float *)this;
  fVar11 = param_1[10];
  in_EAX[7] = fVar8 * fVar2 + fVar10 * fVar3 + fVar9 * fVar4 + param_1[7];
  fVar8 = param_1[8];
  fVar9 = param_1[9];
  fVar10 = *(float *)((int)this + 8);
  in_EAX[9] = fVar8 * *(float *)((int)this + 4) + fVar9 * *(float *)((int)this + 0x14) +
              fVar11 * *(float *)((int)this + 0x24);
  fVar12 = *(float *)((int)this + 0x18);
  fVar13 = param_1[0xb];
  in_EAX[8] = fVar8 * fVar7 + fVar9 * fVar5 + fVar11 * fVar6;
  in_EAX[10] = fVar8 * fVar10 + fVar9 * fVar12 + fVar11 * fVar1;
  in_EAX[0xb] = fVar8 * fVar2 + fVar9 * fVar3 + fVar11 * fVar4 + fVar13;
  return;
}

