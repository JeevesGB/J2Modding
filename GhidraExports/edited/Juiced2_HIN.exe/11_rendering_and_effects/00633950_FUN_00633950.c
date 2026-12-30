// FUN_00633950 at 00633950

/* WARNING: Removing unreachable block (ram,0x00633a74) */

void FUN_00633950(void)

{
  longlong lVar1;
  int *in_EAX;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  uint uVar6;
  ulonglong local_c;
  
  local_c = local_c & 0xffffffff00000000;
  unaff_ESI[1] = &DAT_007389e0;
  unaff_ESI[0x88] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x89] = 0x4001;
  iVar5 = *in_EAX;
  if (iVar5 != 0) {
    InterlockedIncrement((LONG *)(iVar5 + 4));
  }
  local_c = CONCAT44(local_c._4_4_,iVar5);
  FUN_00636560(&local_c,unaff_ESI);
  if (iVar5 != 0) {
    InterlockedDecrement((LONG *)(iVar5 + 4));
  }
  *unaff_ESI = CJETParticleFluid_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETParticleFluid_OS::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x21c;
  unaff_ESI[0x86] = 0;
  if (unaff_ESI[0x57] != 0) {
    uVar6 = unaff_ESI[0x57] * 4;
    unaff_ESI[0x85] = uVar6;
    piVar2 = FUN_00571db0();
    lVar1 = (ulonglong)uVar6 * 8;
    uVar3 = FUN_0056e300(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0x10,0,0,piVar2
                        );
    iVar5 = 0;
    unaff_ESI[0x86] = uVar3;
    if (0 < (int)unaff_ESI[0x57]) {
      iVar4 = 0;
      uVar6 = DAT_0076b4a8;
      do {
        uVar6 = uVar6 * 0x343fd + 0x269ec3;
        local_c._0_4_ = (int)(longlong)ROUND((float)(uVar6 >> 0x10 & 0x7fff) * 6.1035156e-05);
        DAT_0076b4a8 = uVar6;
        if ((int)local_c == 0) {
          *(undefined4 *)(iVar4 + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 4 + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 8 + unaff_ESI[0x86]) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0xc + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 0x10 + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 0x14 + unaff_ESI[0x86]) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0x18 + unaff_ESI[0x86]) = 0x3f800000;
        }
        else {
          *(undefined4 *)(iVar4 + unaff_ESI[0x86]) = 0x3f800000;
          *(undefined4 *)(iVar4 + 4 + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 8 + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 0xc + unaff_ESI[0x86]) = 0;
          *(undefined4 *)(iVar4 + 0x10 + unaff_ESI[0x86]) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0x14 + unaff_ESI[0x86]) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0x18 + unaff_ESI[0x86]) = 0;
        }
        *(undefined4 *)(iVar4 + 0x1c + unaff_ESI[0x86]) = 0x3f800000;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iVar5 < (int)unaff_ESI[0x57]);
    }
  }
  return;
}

