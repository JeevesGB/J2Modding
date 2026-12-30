// FUN_004d132f at 004d132f

bool FUN_004d132f(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  float fVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float local_68 [7];
  float local_4c;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [4];
  int local_c;
  
  pfVar3 = (float *)FUN_004d166a(param_2);
  local_38 = pfVar3[2] * 0.0 + pfVar3[1] * DAT_00769564 + *pfVar3 * 6.0 + pfVar3[3];
  local_34 = pfVar3[6] * 0.0 + pfVar3[5] * DAT_00769564 + pfVar3[4] * 6.0 + pfVar3[7];
  local_30 = pfVar3[10] * 0.0 + pfVar3[9] * DAT_00769564 + pfVar3[8] * 6.0 + pfVar3[0xb];
  (**(code **)(**(int **)(param_1 + 0x44) + 0x10))(&local_38,0x40a00000);
  iVar5 = *(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8);
  local_1c = (float)param_3;
  local_18 = (float)param_4;
  local_14 = (float)param_5;
  iVar4 = FUN_00691b60(DAT_007992b8,(undefined4 *)(*(int *)(iVar5 + 0x310) + 8),param_2);
  FUN_0068d950(extraout_ECX,iVar4,iVar5);
  FUN_005c5f40(extraout_ECX_00,"AVATARTARGET",(int)local_10);
  pfVar3 = (float *)(local_c + 0x2c);
  pfVar6 = local_68;
  for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar6 + 1;
  }
  local_14 = local_20 - local_3c;
  local_18 = local_24 - local_4c;
  local_1c = local_28 - local_68[3];
  fVar7 = FUN_0040d196(local_14 * local_14 + local_18 * local_18 + local_1c * local_1c);
  bVar2 = DAT_0078b774 <= ABS((float)fVar7);
  if (bVar2) {
    fVar1 = *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x74) = fVar1 * local_1c + local_68[3];
    *(float *)(param_1 + 0x78) = fVar1 * local_18 + local_4c;
    *(float *)(param_1 + 0x7c) = fVar1 * local_14 + local_3c;
  }
  FUN_0042a282((int)local_10);
  return bVar2;
}

