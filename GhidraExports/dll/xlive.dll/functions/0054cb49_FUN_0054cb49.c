// FUN_0054cb49 at 0054cb49

void FUN_0054cb49(ushort *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  puVar2 = (undefined4 *)
           (-(uint)((undefined4 **)DAT_00a6fbdc != &DAT_00a6fbdc) & (uint)DAT_00a6fbdc);
  if (puVar2 != (undefined4 *)0x0) {
    while (puVar3 = (ushort *)puVar2[3], puVar5 = param_1, puVar3 != param_1) {
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_0054cb98:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0054cb9d;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_0054cb98;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0054cb9d:
      if (iVar4 == 0) {
        return;
      }
      puVar2 = (undefined4 *)((uint)*puVar2 & -(uint)((undefined4 **)*puVar2 != &DAT_00a6fbdc));
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
  }
  return;
}

