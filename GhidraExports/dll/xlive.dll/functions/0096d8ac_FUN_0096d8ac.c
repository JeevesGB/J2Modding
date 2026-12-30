// FUN_0096d8ac at 0096d8ac

void __thiscall FUN_0096d8ac(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  iVar4 = FUN_0096d6b2(param_2);
  puVar1 = (undefined4 *)(param_1 + iVar4 * 4);
  puVar3 = (undefined4 *)*puVar1;
  puVar8 = (undefined4 *)0x0;
  do {
    puVar6 = puVar3;
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    puVar5 = (ushort *)*puVar6;
    puVar7 = param_2;
    do {
      uVar2 = *puVar7;
      bVar9 = uVar2 < *puVar5;
      if (uVar2 != *puVar5) {
LAB_0096d8f2:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0096d8f7;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar7[1];
      bVar9 = uVar2 < puVar5[1];
      if (uVar2 != puVar5[1]) goto LAB_0096d8f2;
      puVar7 = puVar7 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar2 != 0);
    iVar4 = 0;
LAB_0096d8f7:
    if (iVar4 == 0) {
      if (puVar8 == (undefined4 *)0x0) {
        *puVar1 = puVar6[3];
      }
      else {
        puVar8[3] = puVar6[3];
      }
      FUN_0096d734(1);
      return;
    }
    puVar3 = (undefined4 *)puVar6[3];
    puVar8 = puVar6;
  } while( true );
}

