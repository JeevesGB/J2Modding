// FUN_0090c94f at 0090c94f

void __thiscall FUN_0090c94f(int *param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  longlong lVar2;
  undefined1 *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  bool bVar9;
  
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0xc))(param_2);
  if (puVar3 != (undefined1 *)0x0) {
    puVar6 = *(ushort **)(puVar3 + 0xc);
    *puVar3 = 4;
    if (puVar6 != (ushort *)0x0) {
      puVar4 = puVar6;
      puVar8 = param_3;
      if (param_3 != (ushort *)0x0) {
        do {
          uVar1 = *puVar4;
          bVar9 = uVar1 < *puVar8;
          if (uVar1 != *puVar8) {
LAB_0090c9a5:
            iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0090c9aa;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar9 = uVar1 < puVar8[1];
          if (uVar1 != puVar8[1]) goto LAB_0090c9a5;
          puVar4 = puVar4 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_0090c9aa:
        if (iVar5 == 0) {
          return;
        }
      }
      if (puVar6 != (ushort *)0x0) {
        FUN_005431b5(puVar6);
      }
    }
    if (param_3 == (ushort *)0x0) {
      *(undefined4 *)(puVar3 + 0xc) = 0;
      *(undefined4 *)(puVar3 + 8) = 0;
    }
    else {
      puVar6 = param_3;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
      } while (uVar1 != 0);
      iVar5 = (int)puVar6 - (int)(param_3 + 1) >> 1;
      lVar2 = (ulonglong)(iVar5 + 1) * 2;
      iVar7 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
      if (iVar7 == 0) {
        return;
      }
      FID_conflict__StringCchCopyW_12(iVar7,iVar5 + 1,param_3);
      *(int *)(puVar3 + 0xc) = iVar7;
      *(int *)(puVar3 + 8) = iVar5 * 2 + 2;
    }
    FUN_0090c898(param_2);
  }
  return;
}

