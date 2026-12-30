// FUN_00497a55 at 00497a55

/* WARNING: Removing unreachable block (ram,0x00497b30) */

void FUN_00497a55(int param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int iVar5;
  
  unaff_ESI[1] = &DAT_00721930;
  unaff_ESI[0x14] = &DAT_007364b0;
  unaff_ESI[0x10] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x11] = 0x4001;
  FUN_00579c10();
  FUN_005769e0(unaff_ESI,0x3e4ccccd);
  *unaff_ESI = CAiSampler::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CAiSampler::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) = CAiSampler::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x3c;
  *(int *)(*(int *)(unaff_ESI[1] + 8) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 8) + -0x48;
  iVar5 = DAT_007a08e8;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[9] = param_1;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  iVar5 = *(int *)(*(int *)(iVar5 + 0x88) + 0x38);
  fVar1 = *(float *)(*(int *)(iVar5 + 0x10) + 0x40);
  uVar2 = (uint)*(byte *)((int)DAT_007a7210 + param_1);
  FUN_00498045(DAT_007a7210,(int)unaff_ESI,uVar2);
  unaff_ESI[0xe] = fVar1 / (float)uVar2;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar5 = *(int *)(iVar5 + 0x10);
    if (iVar5 != 0) {
      FUN_0056f0c0();
    }
    puVar4 = FUN_00498468(puVar4,iVar5,uVar2);
  }
  if (puVar4 != (undefined4 *)0x0) {
    if ((puVar4[1] & 0x40000000) != 0) {
      FUN_0056f0d0();
      puVar4 = (undefined4 *)0x0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] | 0x8000000;
      UNLOCK();
    }
  }
  if (puVar4 != (undefined4 *)unaff_ESI[6]) {
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0056f0c0();
    }
    iVar5 = unaff_ESI[6];
    unaff_ESI[6] = puVar4;
    if (iVar5 != 0) {
      FUN_0056f0d0();
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

