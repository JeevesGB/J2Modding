// FUN_00668690 at 00668690

void __thiscall FUN_00668690(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  float *unaff_ESI;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = param_1 + (int)this * 0x14;
  fVar7 = *(float *)(param_1 + 0x84 + in_EAX * 0x14) - *(float *)(iVar1 + 0x84);
  fVar8 = *(float *)(param_1 + 0x88 + in_EAX * 0x14) - *(float *)(iVar1 + 0x88);
  fVar6 = *(float *)(param_1 + 0x80 + in_EAX * 0x14) - *(float *)(iVar1 + 0x80);
  iVar2 = param_1 + in_EAX * 0x14;
  fVar9 = *(float *)(param_1 + 0x84 + (int)this * 0x14) * fVar7 +
          *(float *)(param_1 + 0x88 + (int)this * 0x14) * fVar8 + *(float *)(iVar1 + 0x80) * fVar6;
  fVar5 = *(float *)(iVar2 + 0x84) * fVar7 + *(float *)(param_1 + 0x88 + in_EAX * 0x14) * fVar8 +
          *(float *)(iVar2 + 0x80) * fVar6;
  if ((fVar9 < 0.0) && (fVar5 < 0.0)) {
    *(undefined4 *)(iVar2 + 0x90) = 1;
    *unaff_ESI = *(float *)(iVar2 + 0x80);
    unaff_ESI[1] = *(float *)(iVar2 + 0x84);
    unaff_ESI[2] = *(float *)(iVar2 + 0x88);
    return;
  }
  if (((fVar9 <= 0.0) || (fVar5 <= 0.0)) && ((fVar9 != 0.0 || (fVar5 != 0.0)))) {
    fVar5 = *(float *)(iVar1 + 0x88);
    fVar9 = (-1.0 / (fVar7 * fVar7 + fVar8 * fVar8 + fVar6 * fVar6)) * fVar9;
    fVar3 = *(float *)(iVar1 + 0x84);
    fVar4 = *(float *)(iVar1 + 0x80);
    *(undefined4 *)(iVar1 + 0x90) = 1;
    *(undefined4 *)(iVar2 + 0x90) = 1;
    *unaff_ESI = fVar4 + fVar6 * fVar9;
    unaff_ESI[1] = fVar3 + fVar7 * fVar9;
    unaff_ESI[2] = fVar5 + fVar8 * fVar9;
    return;
  }
  *(undefined4 *)(iVar1 + 0x90) = 1;
  *unaff_ESI = *(float *)(iVar1 + 0x80);
  unaff_ESI[1] = *(float *)(iVar1 + 0x84);
  unaff_ESI[2] = *(float *)(iVar1 + 0x88);
  return;
}

