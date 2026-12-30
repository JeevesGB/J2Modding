// FUN_0089d91d at 0089d91d

void __fastcall FUN_0089d91d(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 8) != '\0') {
    iVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
    if (*(int *)(param_1 + 0xc) == 1) {
      FUN_004dc78b();
      FUN_004dda74();
      iVar3 = FUN_004dc78b();
      if (iVar2 < *(int *)(iVar3 + 8)) {
        iVar3 = iVar2;
        FUN_004dc78b(iVar2);
        puVar4 = (ushort *)FUN_004dd091(iVar3);
        puVar5 = (ushort *)FUN_009cc5e7(*(undefined4 *)(param_1 + 4),iVar2);
        puVar6 = puVar4;
        do {
          uVar1 = *puVar6;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_0089da50:
            iVar2 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_0089da55;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_0089da50;
          puVar6 = puVar6 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        iVar2 = 0;
LAB_0089da55:
        if (iVar2 == 0) {
          FUN_004dd7ac(puVar4);
        }
      }
      FUN_004dc78b();
      FUN_004dc7b2();
    }
    else if (*(int *)(param_1 + 0xc) == 2) {
      FUN_004dda4d();
      FUN_004dda74();
      iVar3 = FUN_004dda4d();
      if (iVar2 < *(int *)(iVar3 + 8)) {
        iVar3 = iVar2;
        FUN_004dda4d(iVar2);
        puVar4 = (ushort *)FUN_004ddbff(iVar3);
        puVar5 = (ushort *)FUN_009cc5e7(*(undefined4 *)(param_1 + 4),iVar2);
        puVar6 = puVar4;
        do {
          uVar1 = *puVar6;
          bVar7 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_0089d9b3:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_0089d9b8;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar7 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_0089d9b3;
          puVar6 = puVar6 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        iVar3 = 0;
LAB_0089d9b8:
        if (iVar3 == 0) {
          puVar8 = &local_18;
          FUN_004dda4d(puVar8,iVar2);
          FUN_004ddc3d(puVar8,iVar2);
          FUN_004dd6e1(local_18,uStack_14,uStack_10,uStack_c);
          FUN_004dd74f(puVar4);
        }
      }
      FUN_004dda4d();
      FUN_004dc7b2();
    }
  }
  FUN_0045228a();
  return;
}

