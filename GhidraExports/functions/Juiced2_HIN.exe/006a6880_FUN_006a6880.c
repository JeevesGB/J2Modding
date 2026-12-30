// FUN_006a6880 at 006a6880

void __thiscall FUN_006a6880(void *this,int param_1)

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
  int in_EAX;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  
  pfVar12 = (float *)(param_1 + 0x14);
  pfVar14 = (float *)(in_EAX + 0x24);
  iVar13 = 2;
  do {
    fVar1 = pfVar12[-3];
    fVar2 = pfVar12[-4];
    fVar3 = pfVar12[-5];
    fVar4 = *(float *)((int)this + 0x18);
    fVar5 = *(float *)((int)this + 0x14);
    fVar6 = *(float *)((int)this + 0x24);
    fVar7 = *(float *)((int)this + 0x10);
    fVar8 = *(float *)((int)this + 0x20);
    fVar9 = *(float *)((int)this + 0x1c);
    fVar10 = *(float *)((int)this + 0x28);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[-9] = *(float *)((int)this + 8) * fVar1 + fVar2 * *(float *)((int)this + 4) +
                  fVar3 * *(float *)this + *(float *)((int)this + 0xc);
    pfVar14[-8] = fVar5 * fVar2 + fVar4 * fVar1 + fVar3 * fVar7 + fVar9;
    pfVar14[-7] = fVar3 * fVar8 + fVar10 * fVar1 + fVar2 * fVar6 + fVar11;
    fVar1 = pfVar12[-1];
    fVar2 = *pfVar12;
    fVar3 = pfVar12[1];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x18);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x1c);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[-5] = fVar2 * *(float *)((int)this + 4) + fVar1 * *(float *)this +
                  *(float *)((int)this + 8) * fVar3 + *(float *)((int)this + 0xc);
    *(float *)((int)pfVar12 + (in_EAX - param_1)) =
         fVar1 * fVar6 + fVar2 * fVar4 + fVar7 * fVar3 + fVar9;
    pfVar14[-3] = fVar2 * fVar5 + fVar8 * fVar3 + fVar10 * fVar1 + fVar11;
    fVar1 = pfVar12[3];
    fVar2 = pfVar12[5];
    fVar3 = pfVar12[4];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x10);
    fVar6 = *(float *)((int)this + 0x18);
    fVar7 = *(float *)((int)this + 0x24);
    fVar8 = *(float *)((int)this + 0x1c);
    fVar9 = *(float *)((int)this + 0x28);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[-1] = fVar1 * *(float *)this + *(float *)((int)this + 8) * fVar2 +
                  fVar3 * *(float *)((int)this + 4) + *(float *)((int)this + 0xc);
    *pfVar14 = fVar1 * fVar5 + fVar4 * fVar3 + fVar6 * fVar2 + fVar8;
    pfVar14[1] = fVar9 * fVar2 + fVar10 * fVar1 + fVar3 * fVar7 + fVar11;
    fVar1 = pfVar12[7];
    fVar2 = pfVar12[9];
    fVar3 = pfVar12[8];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x18);
    fVar8 = *(float *)((int)this + 0x1c);
    fVar9 = *(float *)((int)this + 0x28);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[3] = fVar1 * *(float *)this + *(float *)((int)this + 8) * fVar2 +
                 fVar3 * *(float *)((int)this + 4) + *(float *)((int)this + 0xc);
    pfVar14[4] = fVar1 * fVar6 + fVar4 * fVar3 + fVar7 * fVar2 + fVar8;
    pfVar14[5] = fVar9 * fVar2 + fVar10 * fVar1 + fVar3 * fVar5 + fVar11;
    fVar1 = pfVar12[0xb];
    fVar2 = pfVar12[0xd];
    fVar3 = pfVar12[0xc];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x18);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x1c);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[7] = fVar1 * *(float *)this + *(float *)((int)this + 8) * fVar2 +
                 fVar3 * *(float *)((int)this + 4) + *(float *)((int)this + 0xc);
    pfVar14[8] = fVar1 * fVar6 + fVar4 * fVar3 + fVar7 * fVar2 + fVar9;
    pfVar14[9] = fVar8 * fVar2 + fVar10 * fVar1 + fVar3 * fVar5 + fVar11;
    fVar1 = pfVar12[0x11];
    fVar2 = pfVar12[0x10];
    fVar3 = pfVar12[0xf];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x18);
    fVar8 = *(float *)((int)this + 0x1c);
    fVar9 = *(float *)((int)this + 0x28);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[0xb] = fVar3 * *(float *)this + *(float *)((int)this + 8) * fVar1 +
                   fVar2 * *(float *)((int)this + 4) + *(float *)((int)this + 0xc);
    pfVar14[0xc] = fVar3 * fVar6 + fVar4 * fVar2 + fVar7 * fVar1 + fVar8;
    pfVar14[0xd] = fVar9 * fVar1 + fVar10 * fVar3 + fVar2 * fVar5 + fVar11;
    fVar1 = pfVar12[0x13];
    fVar2 = pfVar12[0x15];
    fVar3 = pfVar12[0x14];
    fVar4 = *(float *)((int)this + 0x14);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x18);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x1c);
    fVar10 = *(float *)((int)this + 0x20);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[0xf] = fVar1 * *(float *)this + *(float *)((int)this + 8) * fVar2 +
                   fVar3 * *(float *)((int)this + 4) + *(float *)((int)this + 0xc);
    pfVar14[0x10] = fVar1 * fVar6 + fVar4 * fVar3 + fVar7 * fVar2 + fVar9;
    pfVar14[0x11] = fVar8 * fVar2 + fVar10 * fVar1 + fVar3 * fVar5 + fVar11;
    fVar1 = pfVar12[0x18];
    fVar2 = pfVar12[0x19];
    fVar3 = pfVar12[0x17];
    fVar4 = *(float *)((int)this + 0x18);
    fVar5 = *(float *)((int)this + 0x14);
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = *(float *)((int)this + 0x20);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x24);
    fVar10 = *(float *)((int)this + 0x1c);
    fVar11 = *(float *)((int)this + 0x2c);
    pfVar14[0x13] =
         *(float *)((int)this + 8) * fVar2 + fVar1 * *(float *)((int)this + 4) +
         fVar3 * *(float *)this + *(float *)((int)this + 0xc);
    pfVar14[0x14] = fVar5 * fVar1 + fVar4 * fVar2 + fVar3 * fVar6 + fVar10;
    pfVar14[0x15] = fVar3 * fVar7 + fVar8 * fVar2 + fVar1 * fVar9 + fVar11;
    pfVar12 = pfVar12 + 0x20;
    pfVar14 = pfVar14 + 0x20;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  return;
}

