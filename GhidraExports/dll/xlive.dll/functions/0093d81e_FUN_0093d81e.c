// FUN_0093d81e at 0093d81e

undefined4 __thiscall FUN_0093d81e(undefined4 *param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  bool bVar9;
  
  piVar2 = param_3;
  piVar8 = (int *)0x0;
  *param_3 = 0;
  iVar3 = (**(code **)*param_1)(&param_3);
  if (((param_3 != (int *)0x0) && (iVar3 != 0)) && (param_3 != (int *)0x0)) {
    puVar4 = (undefined4 *)(iVar3 + 0x10);
    do {
      puVar5 = (ushort *)*puVar4;
      puVar7 = param_2;
      do {
        uVar1 = *puVar7;
        bVar9 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0093d875:
          iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_0093d87a;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar7[1];
        bVar9 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0093d875;
        puVar7 = puVar7 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar6 = 0;
LAB_0093d87a:
      if (iVar6 == 0) {
        *piVar2 = (int)piVar8 * 0x34 + iVar3;
        return 0;
      }
      piVar8 = (int *)((int)piVar8 + 1);
      puVar4 = puVar4 + 0xd;
    } while (piVar8 < param_3);
  }
  return 0x80300007;
}

