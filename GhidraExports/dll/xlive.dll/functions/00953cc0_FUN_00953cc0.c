// FUN_00953cc0 at 00953cc0

undefined4 __thiscall FUN_00953cc0(int param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  *param_3 = 0xffffffff;
  iVar2 = *(int *)(param_1 + 0xe4);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x28)) {
      puVar3 = *(undefined4 **)(iVar2 + 0x24);
      do {
        puVar4 = (ushort *)*puVar3;
        puVar6 = param_2;
        do {
          uVar1 = *puVar6;
          bVar8 = uVar1 < *puVar4;
          if (uVar1 != *puVar4) {
LAB_00953d15:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00953d1a;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar8 = uVar1 < puVar4[1];
          if (uVar1 != puVar4[1]) goto LAB_00953d15;
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_00953d1a:
        if (iVar5 == 0) {
          *param_3 = (*(undefined4 **)(iVar2 + 0x24))[iVar7 * 4 + 1];
          return 0;
        }
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 < *(int *)(iVar2 + 0x28));
    }
  }
  return 0;
}

