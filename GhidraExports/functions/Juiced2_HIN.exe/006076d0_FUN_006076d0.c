// FUN_006076d0 at 006076d0

void __thiscall FUN_006076d0(void *this,int param_1,undefined4 param_2,int param_3)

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
  float *in_EAX;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int extraout_ECX;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((*(int *)((int)this + 0x2594) != 0) &&
     (*(int *)((int)this + 0x25f0) = *(int *)((int)this + 0x25f0) + 1,
     *(uint *)((int)this + 0x25f8) <= *(uint *)((int)this + 0x25f0))) {
    piVar10 = (int *)FUN_00607680((int)this);
    if (piVar10 != (int *)0x0) {
      fVar13 = *(float *)(extraout_ECX + 0x2580) - in_EAX[3];
      fVar1 = in_EAX[8];
      fVar14 = *(float *)(extraout_ECX + 0x2584) - in_EAX[7];
      fVar2 = in_EAX[4];
      fVar15 = *(float *)(extraout_ECX + 0x2588) - in_EAX[0xb];
      fVar3 = *in_EAX;
      fVar4 = in_EAX[5];
      fVar5 = in_EAX[9];
      fVar6 = in_EAX[1];
      fVar7 = in_EAX[10];
      fVar8 = in_EAX[6];
      fVar9 = in_EAX[2];
      FUN_0059f760();
      piVar10[4] = param_1;
      piVar10[5] = (int)(fVar1 * fVar15 + fVar2 * fVar14 + fVar3 * fVar13);
      piVar10[6] = (int)(fVar5 * fVar15 + fVar4 * fVar14 + fVar6 * fVar13);
      piVar10[7] = (int)(fVar7 * fVar15 + fVar8 * fVar14 + fVar9 * fVar13);
      iVar11 = *piVar10;
      if (iVar11 != 0) {
        piVar10[1] = -0x40000000;
        *(undefined4 *)(iVar11 + 4) = 0;
        *(undefined4 *)(iVar11 + 0x14) = 0;
        *(undefined4 *)(iVar11 + 8) = 0xc0000000;
        *piVar10 = 0;
      }
      iVar11 = FUN_006048b0();
      if (iVar11 != 0) {
        DAT_007a0df0 = piVar10;
        piVar10[10] = 0;
        piVar10[9] = 1;
      }
    }
  }
  if (param_3 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(param_3 + 8) + 4) + 8 + param_3);
    uVar12 = InterlockedDecrement(piVar10 + 1);
    if ((uVar12 & 0x3fff) == 0) {
      if (0x4000 < (uVar12 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

