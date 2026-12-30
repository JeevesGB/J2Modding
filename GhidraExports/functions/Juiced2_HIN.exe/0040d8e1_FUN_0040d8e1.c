// FUN_0040d8e1 at 0040d8e1

void FUN_0040d8e1(void)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float *unaff_ESI;
  char cVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  int local_28;
  
  fVar6 = 0.0;
  iVar1 = *(int *)(DAT_007a08e8 + 0x18);
  iVar3 = *(int *)(DAT_007a08e8 + 0x3f0);
  unaff_ESI[2] = 0.0;
  unaff_ESI[1] = 0.0;
  *unaff_ESI = 0.0;
  unaff_ESI[6] = 0.0;
  unaff_ESI[5] = 0.0;
  unaff_ESI[4] = 0.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[9] = 0.0;
  iVar1 = *(int *)(iVar3 + *(int *)(iVar1 + 0x28) * 4);
  iVar3 = FUN_00401564(*(uint *)(iVar1 + 200));
  cVar4 = iVar3 != 0;
  iVar3 = FUN_00401564(*(uint *)(iVar1 + 0xc0));
  if (iVar3 != 0) {
    cVar4 = '\x02';
  }
  iVar3 = FUN_00401564(*(uint *)(iVar1 + 0xc4));
  if (iVar3 != 0) {
    cVar4 = '\x03';
  }
  cVar5 = cVar4 == '\x01';
  local_28 = 2;
  if ((bool)cVar5) {
    local_28 = 0;
  }
  if (cVar4 == '\x02') {
    cVar5 = '\x02';
    local_28 = 2;
  }
  if (cVar4 == '\x03') {
    cVar5 = '\x02';
    local_28 = 3;
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x144));
  fVar2 = DAT_00796814;
  if (0.15 < ABS(fVar6)) {
    if (cVar5 == '\x02') {
      unaff_ESI[5] = ABS(fVar6 * 10.0) * fVar6 * 10.0 * -0.002;
    }
    if (cVar5 == '\0') {
      fVar7 = fVar6 * fVar2;
      unaff_ESI[2] = fVar7 * fVar7 * fVar7;
    }
    if (cVar5 == '\x01') {
      fVar6 = fVar6 * fVar2;
      unaff_ESI[1] = fVar6 * fVar6 * fVar6;
    }
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x140));
  fVar2 = DAT_0078a074;
  if (0.15 < ABS(fVar6)) {
    if (local_28 == 2) {
      unaff_ESI[4] = ABS(fVar6 * 10.0) * fVar6 * 10.0 * DAT_0078a074;
    }
    if (local_28 == 3) {
      unaff_ESI[6] = ABS(fVar6 * 10.0) * fVar6 * 10.0 * fVar2;
    }
    if (local_28 == 0) {
      fVar6 = fVar6 * DAT_00796814;
      fVar6 = -0.0 - fVar6 * fVar6 * fVar6;
      *unaff_ESI = fVar6;
    }
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x14c));
  if (0.15 < ABS(fVar6)) {
    fVar6 = fVar6 * 10.0;
    unaff_ESI[2] = fVar6 * fVar6 * fVar6;
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x148));
  if (0.15 < ABS(fVar6)) {
    fVar6 = fVar6 * DAT_00796814;
    fVar6 = -0.0 - fVar6 * fVar6 * fVar6;
    *unaff_ESI = fVar6;
  }
  iVar3 = FUN_00401564(*(uint *)(iVar1 + 0xa4));
  if (iVar3 != 0) {
    fVar6 = 64.0;
    unaff_ESI[1] = 64.0;
  }
  iVar3 = FUN_00401564(*(uint *)(iVar1 + 0xa8));
  if (iVar3 != 0) {
    fVar6 = -64.0;
    unaff_ESI[1] = -64.0;
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x138));
  if (fVar6 != 0.0) {
    unaff_ESI[8] = unaff_ESI[8] + fVar6;
  }
  FUN_004015c3(*(uint *)(iVar1 + 0x13c));
  if (fVar6 != 0.0) {
    unaff_ESI[8] = unaff_ESI[8] - fVar6;
  }
  return;
}

