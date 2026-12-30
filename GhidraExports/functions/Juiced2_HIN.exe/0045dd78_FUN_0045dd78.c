// FUN_0045dd78 at 0045dd78

void FUN_0045dd78(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int unaff_ESI;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  iVar3 = *(int *)(unaff_ESI + 0x1a8);
  fVar1 = *(float *)(iVar3 + 0xea0);
  local_10 = *(undefined4 *)(iVar3 + 0xea4);
  fVar2 = *(float *)(iVar3 + 0xea8);
  local_24 = *(undefined4 *)(iVar3 + 0xe50);
  local_20 = *(undefined4 *)(iVar3 + 0xe54);
  local_1c = *(undefined4 *)(iVar3 + 0xe58);
  local_14 = fVar1;
  if (DAT_0078b754 < fVar1) {
    local_24 = 0;
    local_14 = DAT_0078b754;
  }
  bVar4 = local_14 < -1.0471976;
  if (bVar4) {
    local_14 = -1.0471976;
    local_24 = 0;
  }
  local_c = fVar2;
  if (DAT_0078b754 < fVar2) {
    local_1c = 0;
    local_c = DAT_0078b754;
  }
  bVar5 = local_c < -1.0471976;
  if (bVar5) {
    local_c = -1.0471976;
    local_1c = 0;
  }
  if (bVar5 || (DAT_0078b754 < fVar2 || (bVar4 || DAT_0078b754 < fVar1))) {
    FUN_0065faf0(iVar3);
    FUN_0065f4a0(&local_24);
  }
  return;
}

