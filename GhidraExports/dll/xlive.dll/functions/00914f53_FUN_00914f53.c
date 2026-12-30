// FUN_00914f53 at 00914f53

void __thiscall FUN_00914f53(int param_1,undefined4 param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_10;
  int local_8;
  
  local_10 = *(int *)(*(int *)(param_1 + 0x28) + 0x10);
  if (0 < local_10) {
    local_8 = 0;
    do {
      puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0xc) + local_8);
      iVar3 = _wcsicmp((wchar_t *)(*(int *)*puVar9 + puVar9[1] * 2),L"type");
      if (iVar3 == 0) {
        uVar4 = FUN_00911dd9();
        *(undefined4 *)(param_1 + 0x88) = uVar4;
      }
      else {
        iVar3 = _wcsicmp((wchar_t *)(*(int *)*puVar9 + puVar9[1] * 2),L"start");
        if (iVar3 == 0) {
          psVar1 = (short *)(*(int *)puVar9[3] + puVar9[4] * 2);
          psVar5 = psVar1;
          do {
            sVar2 = *psVar5;
            psVar5 = psVar5 + 1;
          } while (sVar2 != 0);
          iVar3 = (int)psVar5 - (int)(psVar1 + 1) >> 1;
          if (0 < iVar3) {
            iVar8 = 0;
            if (0 < iVar3) {
              do {
                iVar6 = isdigit((uint)(ushort)psVar1[iVar8]);
                if (((iVar6 == 0) && (psVar1[iVar8] != 0x20)) && (psVar1[iVar8] != 0x2d))
                goto LAB_00915042;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar3);
            }
            lVar7 = _wtol((wchar_t *)(*(int *)puVar9[3] + puVar9[4] * 2));
            *(long *)(param_1 + 0x8c) = lVar7;
          }
        }
      }
LAB_00915042:
      local_8 = local_8 + 0x18;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if ((*(int *)(param_1 + 8) != 0) &&
     (puVar9 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x28), puVar9 != (undefined4 *)0x0)) {
    iVar8 = _wcsicmp((wchar_t *)(*(int *)*puVar9 + puVar9[1] * 2),L"ul");
    iVar3 = *(int *)(param_1 + 8);
    if (iVar8 != 0) {
      iVar3 = _wcsicmp((wchar_t *)
                       (*(int *)**(undefined4 **)(iVar3 + 0x28) +
                       (*(undefined4 **)(iVar3 + 0x28))[1] * 2),L"ol");
      if (iVar3 != 0) goto LAB_009150b5;
      iVar3 = *(int *)(param_1 + 8);
    }
    iVar3 = *(int *)(iVar3 + 0x84);
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(int *)(param_1 + 0x84) = iVar3 + 1;
  }
LAB_009150b5:
  FUN_00912c93(param_2);
  return;
}

