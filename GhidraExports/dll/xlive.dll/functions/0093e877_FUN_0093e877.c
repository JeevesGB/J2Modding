// FUN_0093e877 at 0093e877

undefined4 FUN_0093e877(int param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  
  if (((param_2 == (ushort *)0x0) || (param_3 == (int *)0x0)) || (*param_3 = 0, param_1 == 0)) {
    return 0x80070057;
  }
  do {
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (uVar7 = 0, *(int *)(param_1 + 0x20) != 0)) {
      puVar6 = (undefined4 *)(iVar2 + 0x10);
      do {
        puVar3 = (ushort *)*puVar6;
        puVar5 = param_2;
        do {
          uVar1 = *puVar5;
          bVar8 = uVar1 < *puVar3;
          if (uVar1 != *puVar3) {
LAB_0093e8db:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_0093e8e0;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar8 = uVar1 < puVar3[1];
          if (uVar1 != puVar3[1]) goto LAB_0093e8db;
          puVar5 = puVar5 + 2;
          puVar3 = puVar3 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_0093e8e0:
        if (iVar4 == 0) {
          *param_3 = uVar7 * 0x34 + iVar2;
          return 0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0xd;
      } while (uVar7 < *(uint *)(param_1 + 0x20));
    }
    param_1 = *(int *)(param_1 + 0x28);
    if (param_1 == 0) {
      return 0x80300007;
    }
  } while( true );
}

