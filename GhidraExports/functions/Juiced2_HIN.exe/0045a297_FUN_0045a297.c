// FUN_0045a297 at 0045a297

void FUN_0045a297(void)

{
  int iVar1;
  float *unaff_EDI;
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
  
  local_34 = unaff_EDI[3];
  local_2c = unaff_EDI[0xb];
  local_30 = unaff_EDI[7] + 100.0;
  local_20 = unaff_EDI[7] - 100.0;
  local_24 = local_34;
  local_1c = local_2c;
  iVar1 = FUN_006292f0(&local_24,&local_34,&local_44,2,&local_14);
  if (iVar1 != 0) {
    local_20 = local_c * unaff_EDI[2] - unaff_EDI[10] * local_14;
    local_24 = unaff_EDI[10] * local_10 - unaff_EDI[6] * local_c;
    local_1c = unaff_EDI[6] * local_14 - local_10 * unaff_EDI[2];
    FUN_00418660();
    local_34 = local_20 * local_c - local_1c * local_10;
    local_30 = local_1c * local_14 - local_c * local_24;
    local_2c = local_10 * local_24 - local_20 * local_14;
    FUN_00418660();
    *unaff_EDI = local_24;
    unaff_EDI[4] = local_20;
    unaff_EDI[8] = local_1c;
    unaff_EDI[1] = local_14;
    unaff_EDI[5] = local_10;
    unaff_EDI[9] = local_c;
    unaff_EDI[2] = local_34;
    unaff_EDI[6] = local_30;
    unaff_EDI[10] = local_2c;
    unaff_EDI[3] = local_44;
    unaff_EDI[7] = local_40;
    unaff_EDI[0xb] = local_3c;
  }
  return;
}

