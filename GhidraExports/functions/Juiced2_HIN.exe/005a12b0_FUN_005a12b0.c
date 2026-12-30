// FUN_005a12b0 at 005a12b0

void __thiscall FUN_005a12b0(void *this,float *param_1)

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
  float *in_EAX;
  
  fVar1 = param_1[1];
  fVar2 = *param_1;
  fVar3 = param_1[2];
  fVar4 = *(float *)this;
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x20);
  fVar7 = *(float *)((int)this + 4);
  *in_EAX = fVar2 * fVar4 + fVar1 * fVar5 + fVar3 * fVar6;
  fVar8 = *(float *)((int)this + 0x14);
  fVar9 = *(float *)((int)this + 8);
  in_EAX[1] = fVar7 * fVar2 + fVar8 * fVar1 + *(float *)((int)this + 0x24) * fVar3;
  fVar2 = *(float *)((int)this + 0xc);
  in_EAX[2] = fVar9 * *param_1 + *(float *)((int)this + 0x18) * fVar1 +
              *(float *)((int)this + 0x28) * fVar3;
  fVar7 = param_1[5];
  fVar9 = param_1[4];
  fVar10 = param_1[6];
  in_EAX[3] = fVar2 * *param_1 + *(float *)((int)this + 0x1c) * fVar1 +
              *(float *)((int)this + 0x2c) * fVar3 + param_1[3];
  fVar1 = *(float *)((int)this + 4);
  in_EAX[4] = fVar9 * fVar4 + fVar7 * fVar5 + fVar10 * fVar6;
  fVar2 = *(float *)((int)this + 8);
  in_EAX[5] = fVar9 * fVar1 + fVar7 * fVar8 + fVar10 * *(float *)((int)this + 0x24);
  fVar1 = *(float *)((int)this + 0xc);
  fVar3 = *(float *)((int)this + 0x1c);
  fVar4 = *(float *)this;
  fVar8 = *(float *)((int)this + 0x2c);
  in_EAX[6] = fVar9 * fVar2 + fVar7 * *(float *)((int)this + 0x18) +
              fVar10 * *(float *)((int)this + 0x28);
  fVar2 = param_1[9];
  fVar11 = param_1[10];
  in_EAX[7] = fVar9 * fVar1 + fVar7 * fVar3 + fVar10 * fVar8 + param_1[7];
  fVar1 = param_1[8];
  fVar3 = *(float *)((int)this + 4);
  in_EAX[8] = fVar1 * fVar4 + fVar2 * fVar5 + fVar11 * fVar6;
  fVar4 = *(float *)((int)this + 8);
  in_EAX[9] = fVar1 * fVar3 + fVar2 * *(float *)((int)this + 0x14) +
              fVar11 * *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  in_EAX[10] = fVar1 * fVar4 + fVar2 * *(float *)((int)this + 0x18) + fVar11 * fVar3;
  fVar4 = *(float *)((int)this + 0xc);
  fVar7 = *(float *)((int)this + 0x1c);
  fVar8 = *(float *)((int)this + 0x2c);
  fVar9 = param_1[0xe];
  fVar10 = *(float *)this;
  in_EAX[0xb] = fVar1 * fVar4 + fVar2 * fVar7 + fVar11 * fVar8 + param_1[0xb];
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar11 = *(float *)((int)this + 4);
  fVar12 = *(float *)((int)this + 0x14);
  in_EAX[0xc] = fVar1 * fVar10 + fVar2 * fVar5 + fVar9 * fVar6;
  fVar5 = *(float *)((int)this + 8);
  in_EAX[0xd] = fVar1 * fVar11 + fVar2 * fVar12 + fVar9 * *(float *)((int)this + 0x24);
  fVar6 = param_1[0xf];
  in_EAX[0xe] = fVar1 * fVar5 + fVar2 * *(float *)((int)this + 0x18) + fVar9 * fVar3;
  in_EAX[0xf] = fVar1 * fVar4 + fVar2 * fVar7 + fVar9 * fVar8 + fVar6;
  return;
}

