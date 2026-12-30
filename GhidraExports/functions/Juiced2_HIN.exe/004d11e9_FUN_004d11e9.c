// FUN_004d11e9 at 004d11e9

bool FUN_004d11e9(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  float local_50 [7];
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar4 = *(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8);
  local_14 = (float)param_3;
  local_10 = (float)param_4;
  local_c = (float)param_5;
  iVar3 = FUN_00691b60(DAT_007992b8,(undefined4 *)(*(int *)(iVar4 + 0x310) + 8),param_2);
  FUN_0068d950(extraout_ECX,iVar3,iVar4);
  FUN_005c5f40(extraout_ECX_00,"AVATAR_SPLINE",(int)&param_4);
  pfVar5 = (float *)(param_5 + 0x2c);
  pfVar6 = local_50;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_c = local_18 - local_24;
  local_10 = local_1c - local_34;
  local_14 = local_20 - local_50[3];
  fVar7 = FUN_0040d196(local_c * local_c + local_10 * local_10 + local_14 * local_14);
  bVar2 = DAT_0078b774 <= ABS((float)fVar7);
  if (bVar2) {
    fVar1 = *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x68) = fVar1 * local_14 + local_50[3];
    *(float *)(param_1 + 0x6c) = fVar1 * local_10 + local_34;
    *(float *)(param_1 + 0x70) = fVar1 * local_c + local_24;
  }
  FUN_0042a282((int)&param_4);
  return bVar2;
}

