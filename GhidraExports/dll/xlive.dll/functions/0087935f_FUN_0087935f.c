// FUN_0087935f at 0087935f

void __fastcall FUN_0087935f(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint local_28;
  int local_24;
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00875ebc();
  piVar1 = (int *)(param_1 + 0x30);
  iVar10 = iVar2;
  if (((*piVar1 == 0) &&
      (iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"GamerCard",param_1 + 0x2c), -1 < iVar3))
     && (iVar3 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x2c)), iVar3 != 0)) {
    iVar3 = *(int *)(iVar2 + 0x80);
    iVar4 = FUN_00878f46(*(undefined4 *)(param_1 + 0x2c),piVar1);
    if (iVar4 < 0) goto LAB_0087958d;
    if (iVar3 == 0) {
      piVar1 = (int *)*piVar1;
      if (*(int *)(iVar2 + 0x68) == 0 && *(int *)(iVar2 + 0x6c) == 0) {
        iVar3 = (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(iVar2 + 0x58));
      }
      else {
        iVar3 = (**(code **)(*piVar1 + 0xc))
                          (piVar1,*(undefined4 *)(iVar2 + 0x58),*(int *)(iVar2 + 0x68),
                           *(int *)(iVar2 + 0x6c));
      }
      if ((iVar3 != -0x7ffffff6) && (iVar3 < 0)) goto LAB_0087958d;
      *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      local_24 = 0;
      iVar2 = FUN_0093e61e(iVar3,&local_24);
      if ((iVar2 < 0) ||
         (iVar2 = (**(code **)(*(int *)*piVar1 + 0x14))((int *)*piVar1,local_24), iVar2 < 0))
      goto LAB_0087958d;
    }
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 100) == 0) {
    puVar9 = (undefined4 *)(param_1 + 0x3c);
    do {
      uVar5 = uVar5 + 1;
      FUN_00547c82(local_20,0xc,L"btnOption%d",uVar5);
      iVar2 = FUN_00939082(*(undefined4 *)(param_1 + 4),local_20,puVar9);
      if ((iVar2 < 0) || (iVar2 = FUN_0093e6ab(*puVar9), iVar2 == 0)) break;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      puVar9 = puVar9 + 1;
    } while (uVar5 < 10);
  }
  local_24 = 0;
  FUN_0087932d();
  local_28 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    puVar9 = (undefined4 *)(param_1 + 0x3c);
    do {
      if (local_28 < *(uint *)(param_1 + 0x6c)) {
        iVar3 = local_24 * 0x14;
        iVar2 = *(int *)(iVar3 + 0xc + *(int *)(param_1 + 0x68));
        if (iVar2 == -1) {
          puVar6 = &DAT_00402c3c;
        }
        else {
          puVar6 = (undefined2 *)FUN_00876499(iVar2);
        }
        puVar8 = (undefined4 *)(*(int *)(param_1 + 0x68) + iVar3);
        iVar2 = FUN_00879115(*puVar9,*puVar8,puVar6,puVar8[4],puVar8[1]);
        if (((iVar2 < 0) || (iVar2 = FUN_00942c3e(*puVar9,1), iVar2 < 0)) ||
           ((local_24 == 0 && (iVar2 = FUN_00938644(*puVar9), iVar2 < 0)))) goto LAB_0087958d;
        iVar2 = *(int *)(iVar3 + 8 + *(int *)(param_1 + 0x68));
        if (iVar2 != -1) {
          uVar7 = FUN_00876499(iVar2);
          iVar2 = FUN_00883e75(*puVar9,uVar7);
          if (iVar2 < 0) goto LAB_0087958d;
        }
        local_24 = local_24 + 1;
      }
      else {
        iVar2 = FUN_00942c3e(*puVar9,0);
        if (iVar2 < 0) goto LAB_0087958d;
      }
      local_28 = local_28 + 1;
      puVar9 = puVar9 + 1;
    } while (local_28 < *(uint *)(param_1 + 100));
  }
  iVar2 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"labPanelText",(undefined4 *)(param_1 + 0x34));
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar2 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"scnMetaPanel",(undefined4 *)(param_1 + 0x38));
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
LAB_0087958d:
  FUN_0045228a(iVar10);
  return;
}

