// FUN_00992462 at 00992462

undefined4 __thiscall FUN_00992462(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_10;
  undefined4 local_c;
  
  local_c = 0;
  if (*(int *)(param_1 + 0x7c) == 4) {
    local_c = 0x80155206;
  }
  else if ((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 8) == 0)) {
    local_c = 0x80070057;
  }
  else {
    local_10 = 0;
    if (*(int *)(param_2 + 4) != 0) {
      do {
        puVar7 = (uint *)0x0;
        if (*(int *)(param_2 + 0xc) == 0) {
          iVar1 = *(int *)(param_2 + 8);
          if (iVar1 != 0) {
            uVar13 = *(undefined4 *)(iVar1 + 4 + local_10 * 8);
            uVar12 = *(undefined4 *)(iVar1 + local_10 * 8);
            uVar11 = 0xfe;
            goto LAB_009924d5;
          }
LAB_009924e6:
          EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
          uVar2 = puVar7[3];
          puVar9 = *(uint **)(param_1 + 0x84U);
          uVar3 = puVar7[2];
          puVar9 = (uint *)(-(uint)(puVar9 != (uint *)(param_1 + 0x84U)) & (uint)puVar9);
          cVar6 = FUN_0098fdad();
          while (puVar9 != (uint *)0x0) {
            puVar8 = (uint *)0x0;
            if (cVar6 == '\0') {
              if (puVar9[2] == uVar3) {
                bVar10 = (puVar9[3] & 0x9ffff) == (uVar2 & 0x9ffff);
                goto LAB_00992540;
              }
            }
            else {
              bVar10 = puVar7 == puVar9;
LAB_00992540:
              if (bVar10) {
                puVar8 = puVar9;
              }
            }
            puVar9 = (uint *)(*puVar9 & -(uint)(*puVar9 != param_1 + 0x84U));
            if (puVar8 != (uint *)0x0) {
              if (((*(byte *)(param_1 + 0x58) & 0x10) == 0) || (*(int *)(param_1 + 0x7c) != 2)) {
                uVar4 = *puVar8;
                puVar5 = (uint *)puVar8[1];
                *puVar5 = uVar4;
                *(uint **)(uVar4 + 4) = puVar5;
                FUN_00991289(puVar8);
              }
              else {
                *(undefined1 *)((int)puVar8 + 0x1d) = 1;
              }
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
        }
        else {
          uVar13 = 0;
          uVar12 = 0;
          uVar11 = *(undefined4 *)(*(int *)(param_2 + 0xc) + local_10 * 4);
LAB_009924d5:
          puVar7 = (uint *)FUN_009912f8(uVar11,uVar12,uVar13);
          if (puVar7 != (uint *)0x0) goto LAB_009924e6;
        }
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)(param_2 + 4));
    }
    FUN_00991afe();
  }
  return local_c;
}

