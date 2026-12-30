// FUN_0048a2bd at 0048a2bd

void FUN_0048a2bd(undefined4 param_1,uint param_2,float *param_3,float *param_4)

{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  int unaff_EDI;
  float fVar3;
  double dVar4;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_0040e148(*(int *)(unaff_EDI + 0x14));
  piVar1 = FUN_00414bc8(extraout_ECX);
  FUN_00419016(&local_44,param_1,param_2);
  FUN_0045834f((undefined4 *)(*piVar1 + 8),param_1,param_2);
  iVar2 = *(int *)(*(int *)(unaff_EDI + 0x14) + 0x18);
  iVar2 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30 + iVar2 + 100;
  local_14 = *(float *)(iVar2 + 8);
  local_10 = 0.0;
  local_c = *(float *)(iVar2 + 0x28);
  FUN_00418660();
  fVar3 = local_20 * local_10 + local_1c * local_c + local_24 * local_14;
  *param_4 = fVar3;
  if (fVar3 < -1.0) {
    fVar3 = -1.0;
  }
  if (1.0 < fVar3) {
    fVar3 = 1.0;
  }
  dVar4 = (double)fVar3;
  FUN_006d40eb();
  *param_4 = (float)dVar4;
  if (0.0 < local_c * local_24 - local_1c * local_14) {
    *param_4 = -0.0 - (float)dVar4;
  }
  local_c = -0.0 - local_24;
  local_14 = local_1c;
  local_10 = 0.0;
  FUN_00418660();
  *param_3 = (local_30 - local_40) * local_10 + (local_2c - local_3c) * local_c +
             (local_34 - local_44) * local_14;
  return;
}

