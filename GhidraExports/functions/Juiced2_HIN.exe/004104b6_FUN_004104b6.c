// FUN_004104b6 at 004104b6

void __fastcall FUN_004104b6(int param_1,int param_2,int param_3,float param_4,float param_5)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  undefined4 extraout_ECX;
  int extraout_EDX;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  iVar3 = (*(int *)(iVar2 + 0x68) << 0x18) >> 0x1c;
  if (iVar3 == 4) {
    fVar4 = FUN_0040cd5e(0.0,1.0);
    fVar8 = (float)fVar4;
    if ((*(ushort *)(iVar2 + 0x68) & 0x200) != 0) {
      fVar8 = 1.0 - fVar8;
    }
    FUN_0040f761(fVar8,&local_24);
  }
  else {
    if (iVar3 != 5) {
      if (iVar3 == 2) {
        fVar8 = 1.0 - param_5;
        *(float *)(param_3 + 0xc) =
             *(float *)((int)param_4 + 0xc) * fVar8 + *(float *)(in_EAX + 0xc) * param_5;
        *(float *)(param_3 + 0x1c) =
             *(float *)((int)param_4 + 0x1c) * fVar8 + *(float *)(in_EAX + 0x1c) * param_5;
        *(float *)(param_3 + 0x2c) =
             *(float *)((int)param_4 + 0x2c) * fVar8 + *(float *)(in_EAX + 0x2c) * param_5;
        return;
      }
      if (iVar3 == 3) {
        fVar8 = *(float *)((int)param_4 + 0x1c);
        fVar9 = (*(float *)(param_1 + 0x138) + *(float *)(param_1 + 0x128)) * 0.5;
        fVar12 = (*(float *)(param_1 + 0x13c) + *(float *)(param_1 + 300)) * 0.5;
        fVar13 = (*(float *)(param_1 + 0x140) + *(float *)(param_1 + 0x130)) * 0.5;
        fVar14 = *(float *)((int)param_4 + 0xc) - fVar9;
        fVar16 = *(float *)(in_EAX + 0xc) - fVar9;
        fVar1 = *(float *)(in_EAX + 0x1c);
        fVar10 = *(float *)(in_EAX + 0x2c) - fVar13;
        fVar15 = *(float *)((int)param_4 + 0x2c) - fVar13;
        dVar11 = (double)fVar14;
        FUN_006d357a(*(int *)(param_1 + 0x10),param_2);
        param_4 = (float)dVar11;
        dVar11 = (double)fVar16;
        FUN_006d357a(extraout_ECX,extraout_EDX);
        local_c = (float)dVar11;
        if (local_c - param_4 <= 3.1415927) {
          if (local_c - param_4 < -3.1415927) {
            local_c = local_c + 6.2831855;
          }
          else if (param_4 - local_c <= 3.1415927) {
            if (param_4 - local_c < -3.1415927) {
              param_4 = param_4 + 6.2831855;
            }
          }
          else {
            param_4 = param_4 - 6.2831855;
          }
        }
        else {
          local_c = local_c - 6.2831855;
        }
        fVar4 = FUN_0040d196(fVar15 * fVar15 + fVar14 * fVar14);
        local_14 = (float)fVar4;
        fVar4 = FUN_0040d196(fVar10 * fVar10 + fVar16 * fVar16);
        local_10 = (float)fVar4;
        fVar5 = FUN_0040cd5e(param_4,local_c);
        fVar4 = FUN_0040cd5e(local_14,local_10);
        local_c = (float)fVar4;
        fVar6 = FUN_0040100c((float)fVar5);
        fVar4 = (float10)local_c;
        fVar7 = FUN_0040cd5e(fVar8 - fVar12,fVar1 - fVar12);
        fVar5 = FUN_0040101d((float)fVar5);
        *(float *)(param_3 + 0xc) = (float)(fVar6 * fVar4) + fVar9;
        *(float *)(param_3 + 0x1c) = (float)fVar7 + fVar12;
        *(float *)(param_3 + 0x2c) = (float)(fVar5 * (float10)local_c + (float10)fVar13);
        return;
      }
      fVar4 = FUN_0040cd5e(*(float *)((int)param_4 + 0xc),*(float *)(in_EAX + 0xc));
      *(float *)(param_3 + 0xc) = (float)fVar4;
      fVar4 = FUN_0040cd5e(*(float *)((int)param_4 + 0x1c),*(float *)(in_EAX + 0x1c));
      *(float *)(param_3 + 0x1c) = (float)fVar4;
      fVar4 = FUN_0040cd5e(*(float *)((int)param_4 + 0x2c),*(float *)(in_EAX + 0x2c));
      *(float *)(param_3 + 0x2c) = (float)fVar4;
      return;
    }
    fVar4 = FUN_0040cd5e(0.0,1.0);
    fVar8 = (float)fVar4;
    if ((*(ushort *)(iVar2 + 0x68) & 0x200) != 0) {
      fVar8 = 1.0 - fVar8;
    }
    FUN_0040f8ed(param_1,fVar8);
  }
  *(float *)(param_3 + 0xc) = local_24;
  *(undefined4 *)(param_3 + 0x1c) = local_20;
  *(undefined4 *)(param_3 + 0x2c) = local_1c;
  return;
}

