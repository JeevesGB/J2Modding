// FUN_0093d7a1 at 0093d7a1

undefined4 __thiscall FUN_0093d7a1(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar2 = (**(code **)*param_1)(&local_8);
  puVar7 = (undefined4 *)0x0;
  if (((local_8 != (undefined4 *)0x0) && (iVar2 != 0)) && (local_8 != (undefined4 *)0x0)) {
    puVar6 = (undefined4 *)(iVar2 + 0x10);
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_2;
      do {
        uVar1 = *puVar5;
        bVar8 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_0093d7f0:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0093d7f5;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar8 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_0093d7f0;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0093d7f5:
      if (iVar4 == 0) {
        *param_3 = *(undefined4 *)(iVar2 + 4 + (int)puVar7 * 0x34);
        return 0;
      }
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar6 = puVar6 + 0xd;
    } while (puVar7 < local_8);
  }
  return 0x80300007;
}

