// FUN_005ad580 at 005ad580

/* WARNING: Removing unreachable block (ram,0x005ad636) */

void FUN_005ad580(void)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  float in_XMM1_Da;
  
  *(float *)(*(int *)(in_EAX + 0x58) + 0x1b4) =
       *(float *)(*(int *)(in_EAX + 0x58) + 0x1b4) - in_XMM1_Da;
  iVar3 = *(int *)(in_EAX + 0x58);
  uVar6 = 0;
  if (*(float *)(iVar3 + 0x1b4) <= 0.0 && *(float *)(iVar3 + 0x1b4) != 0.0) {
    *(uint *)(iVar3 + 0x1b0) = (uint)(*(int *)(iVar3 + 0x1b0) == 0);
    iVar3 = *(int *)(in_EAX + 0x58);
    if (*(int *)(iVar3 + 0x1b0) == 0) {
      fVar1 = *(float *)(iVar3 + 0x1c0);
      fVar2 = *(float *)(iVar3 + 0x1c4) - fVar1;
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x1b8);
      fVar2 = *(float *)(iVar3 + 0x1bc) - fVar1;
    }
    DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
    *(float *)(iVar3 + 0x1b4) =
         (float)(DAT_0076b4a8 >> 0x10 & 0x7fff) * fVar2 * 3.0517578e-05 + fVar1;
  }
  iVar3 = *(int *)(in_EAX + 0x58);
  if (*(int *)(iVar3 + 0x1b0) == 0) {
    if (0.0 < *(float *)(iVar3 + 0x1ac)) {
      *(float *)(iVar3 + 0x1ac) = *(float *)(iVar3 + 0x1ac) - in_XMM1_Da * 0.5;
    }
    iVar3 = *(int *)(in_EAX + 0x58);
    bVar5 = *(float *)(iVar3 + 0x1ac) == 0.0;
    bVar4 = 0.0 < *(float *)(iVar3 + 0x1ac);
  }
  else {
    uVar6 = 0x3f800000;
    if (*(float *)(iVar3 + 0x1ac) <= 1.0 && *(float *)(iVar3 + 0x1ac) != 1.0) {
      *(float *)(iVar3 + 0x1ac) = in_XMM1_Da * 0.5 + *(float *)(iVar3 + 0x1ac);
    }
    iVar3 = *(int *)(in_EAX + 0x58);
    bVar5 = *(float *)(iVar3 + 0x1ac) == 1.0;
    bVar4 = *(float *)(iVar3 + 0x1ac) < 1.0;
  }
  if (!bVar4 && !bVar5) {
    *(undefined4 *)(iVar3 + 0x1ac) = uVar6;
  }
  iVar3 = *(int *)(in_EAX + 0x58);
  *(float *)(iVar3 + 0x19c) =
       *(float *)(iVar3 + 0x1ac) * *(float *)(iVar3 + 0x1a8) * in_XMM1_Da +
       *(float *)(iVar3 + 0x19c);
  iVar3 = *(int *)(in_EAX + 0x58);
  if (*(float *)(iVar3 + 0x19c) <= *(float *)(iVar3 + 0x1a0) &&
      *(float *)(iVar3 + 0x1a0) != *(float *)(iVar3 + 0x19c)) {
    *(undefined4 *)(iVar3 + 0x19c) = *(undefined4 *)(iVar3 + 0x1a0);
  }
  iVar3 = *(int *)(in_EAX + 0x58);
  if (*(float *)(iVar3 + 0x1a4) <= *(float *)(iVar3 + 0x19c) &&
      *(float *)(iVar3 + 0x19c) != *(float *)(iVar3 + 0x1a4)) {
    *(undefined4 *)(iVar3 + 0x19c) = *(undefined4 *)(iVar3 + 0x1a4);
  }
  return;
}

