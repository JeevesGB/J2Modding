// FUN_0062f220 at 0062f220

/* WARNING: Removing unreachable block (ram,0x0062f34e) */

void FUN_0062f220(void)

{
  longlong lVar1;
  int *in_EAX;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  uint uVar6;
  ulonglong local_c;
  
  local_c = local_c & 0xffffffff00000000;
  unaff_ESI[1] = &DAT_007387b8;
  unaff_ESI[0xb9] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xba] = 0x4001;
  iVar4 = *in_EAX;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + 4));
  }
  local_c = CONCAT44(local_c._4_4_,iVar4);
  FUN_00634420(&local_c,unaff_ESI);
  if (iVar4 != 0) {
    InterlockedDecrement((LONG *)(iVar4 + 4));
  }
  *unaff_ESI = CJETParticleGroup_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETParticleGroup_OS::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x2e0;
  unaff_ESI[0x86] = 0;
  unaff_ESI[0x87] = 0;
  if (unaff_ESI[0x57] != 0) {
    uVar5 = unaff_ESI[0x57] * 4;
    unaff_ESI[0x85] = uVar5;
    piVar2 = FUN_00571db0();
    lVar1 = (ulonglong)uVar5 * 8;
    uVar3 = FUN_0056e300(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,0x10,0,0,piVar2
                        );
    uVar5 = 0;
    unaff_ESI[0x86] = uVar3;
    if (unaff_ESI[0x57] != 0) {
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
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x20;
      } while (uVar5 < (uint)unaff_ESI[0x57]);
    }
  }
  return;
}

