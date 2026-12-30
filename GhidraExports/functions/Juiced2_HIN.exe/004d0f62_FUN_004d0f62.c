// FUN_004d0f62 at 004d0f62

undefined4 __thiscall
FUN_004d0f62(void *this,int param_1,float *param_2,byte *param_3,float param_4,float param_5,
            float param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float in_XMM1_Da;
  float fVar7;
  float fVar8;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  iVar3 = DAT_007992bc;
  iVar2 = DAT_007992b8;
  if ((ABS(in_XMM1_Da) == 0.0) || (in_XMM1_Da <= 0.0)) {
    local_14 = param_4;
    local_10 = param_5;
    local_c = param_6;
    iVar1 = FUN_00691b60(this,(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 +
                                                DAT_007992b8) + 0x310) + 8),param_3);
    iVar3 = *(int *)(iVar3 + 0x74) * 0x78;
    FUN_0068d950(iVar3,iVar1,*(int *)(iVar3 + 0x18 + iVar2));
    iVar2 = FUN_004d166a(param_3);
    fVar8 = *(float *)(iVar2 + 0x2c) - param_6;
    fVar7 = *(float *)(iVar2 + 0x1c) - param_5;
    fVar6 = *(float *)(iVar2 + 0xc) - param_4;
    fVar4 = FUN_0040d196(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    (**(code **)(**(int **)(param_1 + 8) + 0x14))(0,&local_24);
    fVar5 = FUN_0040d196(local_20 * local_20 + local_1c * local_1c + local_24 * local_24);
    fVar6 = (*param_2 + (float)fVar4) / (float)fVar5;
    fVar7 = fVar6 - *(float *)(param_1 + 0xa0);
    if (ABS(fVar7) < DAT_0078b774) {
      return 0;
    }
    fVar8 = *(float *)(param_1 + 100) * fVar7 + *(float *)(param_1 + 0xa0);
    *(float *)(param_1 + 0xa0) = fVar8;
    if ((fVar7 < 0.0) && (fVar8 < fVar6)) {
      *(float *)(param_1 + 0xa0) = fVar6;
    }
    if ((0.0 < fVar7) && (fVar6 < *(float *)(param_1 + 0xa0))) {
      *(float *)(param_1 + 0xa0) = fVar6;
    }
  }
  else {
    fVar6 = *(float *)(param_1 + 100) * in_XMM1_Da + *(float *)(param_1 + 0xa0);
    *(float *)(param_1 + 0xa0) = fVar6;
    if (2.5 <= fVar6) {
      *(undefined4 *)(param_1 + 0xa0) = 0x40200000;
    }
  }
  return 1;
}

