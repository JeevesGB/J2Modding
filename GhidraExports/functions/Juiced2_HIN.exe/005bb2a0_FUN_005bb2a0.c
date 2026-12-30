// FUN_005bb2a0 at 005bb2a0

/* WARNING: Removing unreachable block (ram,0x005bb310) */
/* WARNING: Removing unreachable block (ram,0x005bb327) */
/* WARNING: Removing unreachable block (ram,0x005bb333) */
/* WARNING: Removing unreachable block (ram,0x005bb33c) */

void FUN_005bb2a0(int *param_1)

{
  uint *lpAddend;
  code *pcVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  LONG LVar7;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  undefined1 local_4 [4];
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IScene::vftable;
  iVar2 = *in_EAX;
  unaff_ESI[2] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = 0;
  (*(code *)**(undefined4 **)*in_EAX)(local_4,param_1,0);
  if (unaff_EDI == (int *)0x0) {
    InterlockedExchangeAdd(unaff_ESI + 1,0x40000000);
  }
  else {
    iVar2 = (**(code **)(*unaff_EDI + 0x3c))();
    piVar3 = FUN_00571db0();
    uVar4 = FUN_0056e300(iVar2,0x10,0,0,piVar3);
    unaff_ESI[6] = uVar4;
    iVar5 = (**(code **)(*unaff_EDI + 0x14))(uVar4,iVar2);
    if (iVar2 == iVar5) {
      piVar3 = (int *)unaff_ESI[6];
      if (*piVar3 == 0xc0cf00d) {
        if (piVar3[1] == 4) {
          iVar2 = piVar3[2];
          unaff_ESI[3] = iVar2;
          iVar5 = piVar3[3];
          unaff_ESI[7] = piVar3 + 4;
          uVar6 = 0;
          unaff_ESI[4] = iVar5;
          if (iVar2 != 0) {
            do {
              piVar3 = (int *)(unaff_ESI[7] + uVar6 * 4);
              *piVar3 = *piVar3 + unaff_ESI[6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)unaff_ESI[3]);
          }
          uVar6 = 0;
          unaff_ESI[8] = unaff_ESI[7] + unaff_ESI[3] * 4;
          if (unaff_ESI[3] != 0) {
            do {
              piVar3 = (int *)(unaff_ESI[8] + uVar6 * 4);
              *piVar3 = *piVar3 + unaff_ESI[6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)unaff_ESI[3]);
          }
          iVar2 = *(int *)(unaff_ESI[8] + unaff_ESI[3] * 4);
          unaff_ESI[9] = unaff_ESI[8] + unaff_ESI[3] * 4 + 8;
          uVar6 = 0;
          unaff_ESI[5] = iVar2;
          if (iVar2 != 0) {
            do {
              piVar3 = (int *)(unaff_ESI[9] + uVar6 * 4);
              *piVar3 = *piVar3 + unaff_ESI[6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)unaff_ESI[5]);
          }
          if (param_1 != (int *)0x0) {
            lpAddend = (uint *)(param_1 + 1);
            uVar6 = InterlockedDecrement((LONG *)lpAddend);
            if ((uVar6 & 0x3fff) == 0) {
              if (0x4000 < (uVar6 & 0x7ffc000)) {
                (**(code **)(*param_1 + 0xc))();
              }
              LVar7 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
              if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
                uVar6 = *lpAddend;
                pcVar1 = *(code **)(*param_1 + 8);
                *lpAddend = 0xd0d0d0d0;
                (*pcVar1)(~(uVar6 >> 0x1f) & 1);
              }
            }
          }
        }
        else {
          FUN_004320d2();
          if ((param_1 != (int *)0x0) &&
             (uVar6 = InterlockedDecrement(param_1 + 1), (uVar6 & 0x3fff) == 0)) {
            if (0x4000 < (uVar6 & 0x7ffc000)) {
              (**(code **)(*param_1 + 0xc))();
            }
            FUN_0056f130();
            return;
          }
        }
      }
      else if ((param_1 != (int *)0x0) &&
              (uVar6 = InterlockedDecrement(param_1 + 1), (uVar6 & 0x3fff) == 0)) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*param_1 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
    else if ((param_1 != (int *)0x0) &&
            (uVar6 = InterlockedDecrement(param_1 + 1), (uVar6 & 0x3fff) == 0)) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
      return;
    }
  }
  return;
}

