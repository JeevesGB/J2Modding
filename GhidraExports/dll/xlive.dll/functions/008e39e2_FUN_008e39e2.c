// FUN_008e39e2 at 008e39e2

uint __thiscall FUN_008e39e2(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  byte *pbVar9;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar4 = *(uint *)(param_2 + 0x200);
  uVar6 = -(uint)(uVar4 != 0) & param_2;
  if (uVar6 != 0) {
    puVar1 = *(undefined4 **)(uVar6 + 8);
    uVar6 = -(uint)(1 < uVar4) & param_2 + 0x10;
    if (uVar6 != 0) {
      iVar2 = **(int **)(uVar6 + 8);
      uVar6 = -(uint)(2 < uVar4) & param_2 + 0x20;
      if (uVar6 != 0) {
        uVar6 = **(uint **)(uVar6 + 8);
        uVar7 = -(uint)(3 < uVar4) & param_2 + 0x30;
        if (uVar7 != 0) {
          local_8 = **(uint **)(uVar7 + 8);
          uVar4 = -(uint)(4 < uVar4) & param_2 + 0x40;
          if ((((uVar4 != 0) && (local_c = *(undefined4 *)(uVar4 + 8), puVar1 != (undefined4 *)0x0))
              && (iVar2 != 0)) &&
             (((-1 < iVar2 && ((uVar6 & 0xffffef) == 0)) &&
              (((local_8 & 0xffffff) == 0 &&
               (local_10 = param_1, iVar5 = FUN_008d6a7a(*puVar1,puVar1[1],&local_10), iVar5 != 0)))
              ))) {
            EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
            pbVar3 = *(byte **)(param_1 + 0xb52c + local_10 * 4);
            if (pbVar3 == (byte *)0x0) {
              uVar4 = 0x80150003;
            }
            else if ((*pbVar3 & 2) == 0) {
              pbVar9 = pbVar3 + 0x58;
              uVar8 = 0;
              uVar4 = 0x80155a01;
              if (*(ushort *)(pbVar3 + 0x2a) != 0) {
                do {
                  if (*(int *)(pbVar9 + 0x14) == iVar2) {
                    uVar4 = FUN_00981db4(*puVar1,puVar1[1],iVar2,uVar6,local_8,local_c);
                    if (uVar4 == 0x3e5) {
                      uVar4 = 0;
                    }
                    if (uVar4 == 0) {
                      *(uint *)(pbVar9 + 0x18) = (*(uint *)(pbVar9 + 0x18) | uVar6) & ~local_8;
                      uVar4 = 0;
                    }
                    else if (0 < (int)uVar4) {
                      uVar4 = uVar4 & 0xffff | 0x80070000;
                    }
                    break;
                  }
                  pbVar9 = pbVar9 + 0x5c;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < *(ushort *)(pbVar3 + 0x2a));
              }
            }
            else {
              uVar4 = 0x155a01;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
            return uVar4;
          }
        }
      }
    }
  }
  return 0x80070057;
}

