// FUN_008d713e at 008d713e

undefined4 __thiscall FUN_008d713e(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  int local_8;
  
  uVar7 = *(uint *)(param_2 + 0x200);
  uVar6 = -(uint)(uVar7 != 0) & param_2;
  if (uVar6 != 0) {
    puVar1 = *(undefined4 **)(uVar6 + 8);
    uVar6 = -(uint)(1 < uVar7) & param_2 + 0x10;
    if (uVar6 != 0) {
      uVar6 = **(uint **)(uVar6 + 8);
      uVar7 = -(uint)(2 < uVar7) & param_2 + 0x20;
      if (((uVar7 != 0) && (uVar7 = **(uint **)(uVar7 + 8), (uVar6 & 0xfff0fee0) == 0)) &&
         ((uVar7 & 0xfff0fee0) == 0)) {
        uVar2 = *puVar1;
        uVar3 = puVar1[1];
        iVar8 = FUN_008d6a7a(uVar2,uVar3,&local_8);
        if (iVar8 != 0) {
          if ((uVar6 & 0x110) != 0) {
            iVar8 = 2;
            bVar12 = true;
            piVar10 = (int *)(local_8 * 0x168 + 0x284 + param_1);
            piVar11 = &DAT_00ab5534;
            do {
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              bVar12 = *piVar10 == *piVar11;
              piVar10 = piVar10 + 1;
              piVar11 = piVar11 + 1;
            } while (bVar12);
            if (bVar12) {
              return 0x80070057;
            }
          }
          iVar8 = local_8 * 0x168 + param_1;
          uVar4 = *(uint *)(iVar8 + 0x280);
          iVar9 = FUN_008d6ad1(uVar2,uVar3);
          uVar5 = *(uint *)(iVar8 + 0x280);
          uVar7 = (~uVar7 & uVar4 | uVar6) & 0xffffff9f | 1 | iVar9 << 5;
          iVar9 = FUN_00973cfe(1);
          FUN_0090b509(local_8,uVar7,iVar8 + 0x284,*(undefined4 *)(iVar8 + 0x298),iVar8 + 0x29c,
                       iVar9,iVar9 != *(int *)(param_1 + 0x810) || ((uVar5 ^ uVar7) & 0x110) != 0);
          *(int *)(param_1 + 0x810) = iVar9;
          *(uint *)(iVar8 + 0x280) = uVar7;
          return 0;
        }
      }
    }
  }
  return 0x80070057;
}

