// FUN_008e34de at 008e34de

uint __thiscall FUN_008e34de(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar5 = *(uint *)(param_2 + 0x200);
  uVar8 = -(uint)(uVar5 != 0) & param_2;
  if (uVar8 != 0) {
    puVar1 = *(undefined4 **)(uVar8 + 8);
    uVar8 = -(uint)(1 < uVar5) & param_2 + 0x10;
    if (uVar8 != 0) {
      iVar2 = **(int **)(uVar8 + 8);
      uVar8 = -(uint)(2 < uVar5) & param_2 + 0x20;
      if (uVar8 != 0) {
        uVar8 = **(uint **)(uVar8 + 8);
        uVar9 = -(uint)(3 < uVar5) & param_2 + 0x30;
        if (uVar9 != 0) {
          local_8 = **(uint **)(uVar9 + 8);
          uVar9 = -(uint)(4 < uVar5) & param_2 + 0x40;
          if (uVar9 != 0) {
            uVar3 = **(undefined4 **)(uVar9 + 8);
            uVar9 = -(uint)(5 < uVar5) & param_2 + 0x50;
            if (uVar9 != 0) {
              iVar4 = *(int *)(uVar9 + 8);
              uVar5 = -(uint)(6 < uVar5) & param_2 + 0x60;
              if ((((uVar5 != 0) &&
                   (local_c = *(undefined4 *)(uVar5 + 8), puVar1 != (undefined4 *)0x0)) &&
                  (iVar2 != 0)) &&
                 (((-1 < iVar2 && (iVar4 != 0)) &&
                  (local_10 = param_1, iVar6 = FUN_008d6a7a(*puVar1,puVar1[1],&local_10), iVar6 != 0
                  )))) {
                EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
                iVar6 = *(int *)(param_1 + 0xb52c + local_10 * 4);
                if (iVar6 == 0) {
                  uVar5 = 0x80150003;
                }
                else {
                  iVar10 = iVar6 + 0x58;
                  uVar7 = 0;
                  uVar5 = 0x80155a01;
                  if (*(ushort *)(iVar6 + 0x2a) != 0) {
                    do {
                      if (*(int *)(iVar10 + 0x14) == iVar2) {
                        if (*(short *)(iVar10 + 0x22) == 0) {
                          uVar5 = 0x80155a05;
                        }
                        else {
                          uVar5 = FUN_009814e4(*puVar1,puVar1[1],iVar2,uVar8,local_8,uVar3,iVar4,
                                               local_c);
                          if (uVar5 == 0x3e5) {
                            uVar5 = 0;
                          }
                          if (uVar5 == 0) {
                            *(uint *)(iVar10 + 0x18) = (*(uint *)(iVar10 + 0x18) | uVar8) & ~local_8
                            ;
                            uVar5 = 0;
                          }
                          else if (0 < (int)uVar5) {
                            uVar5 = uVar5 & 0xffff | 0x80070000;
                          }
                        }
                        break;
                      }
                      iVar10 = iVar10 + 0x5c;
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < *(ushort *)(iVar6 + 0x2a));
                  }
                }
                LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  return 0x80070057;
}

