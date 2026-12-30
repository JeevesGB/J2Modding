// FUN_008e5879 at 008e5879

uint __thiscall FUN_008e5879(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ushort uVar10;
  byte *pbVar11;
  
  uVar7 = *(uint *)(param_2 + 0x200);
  uVar6 = -(uint)(uVar7 != 0) & param_2;
  if (uVar6 != 0) {
    puVar1 = *(undefined4 **)(uVar6 + 8);
    uVar6 = -(uint)(1 < uVar7) & param_2 + 0x10;
    if (uVar6 != 0) {
      iVar2 = **(int **)(uVar6 + 8);
      uVar6 = -(uint)(2 < uVar7) & param_2 + 0x20;
      if (uVar6 != 0) {
        iVar3 = **(int **)(uVar6 + 8);
        uVar7 = -(uint)(3 < uVar7) & param_2 + 0x30;
        if ((((uVar7 != 0) && (uVar4 = *(undefined4 *)(uVar7 + 8), puVar1 != (undefined4 *)0x0)) &&
            (iVar2 != 0)) &&
           ((-1 < iVar2 && (iVar8 = FUN_008d6a7a(*puVar1,puVar1[1],&param_2), iVar8 != 0)))) {
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
          pbVar5 = *(byte **)(param_1 + 0xb52c + param_2 * 4);
          if (pbVar5 == (byte *)0x0) {
            uVar7 = 0x80150003;
          }
          else if ((*pbVar5 & 2) == 0) {
            pbVar11 = pbVar5 + 0x58;
            uVar10 = 0;
            uVar7 = 0x80155a01;
            if (*(ushort *)(pbVar5 + 0x2a) != 0) {
              do {
                if (*(int *)(pbVar11 + 0x14) == iVar2) {
                  uVar9 = 0;
                  if ((iVar3 != 0) && (*(int *)pbVar11 != 0 || *(int *)(pbVar11 + 4) != 0)) {
                    uVar9 = 1;
                  }
                  uVar7 = FUN_00981068(*puVar1,puVar1[1],iVar2,uVar9,uVar4);
                  if (uVar7 == 0x3e5) {
                    uVar7 = 0;
                  }
                  if (uVar7 == 0) {
                    FUN_008e46f7(param_2,*(undefined4 *)(pbVar11 + 0x14));
                    uVar7 = 0;
                  }
                  else if (0 < (int)uVar7) {
                    uVar7 = uVar7 & 0xffff | 0x80070000;
                  }
                  break;
                }
                pbVar11 = pbVar11 + 0x5c;
                uVar10 = uVar10 + 1;
              } while (uVar10 < *(ushort *)(pbVar5 + 0x2a));
            }
          }
          else {
            uVar7 = 0x155a01;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
          return uVar7;
        }
      }
    }
  }
  return 0x80070057;
}

