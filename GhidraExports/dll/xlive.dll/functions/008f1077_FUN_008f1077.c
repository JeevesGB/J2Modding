// FUN_008f1077 at 008f1077

undefined4 FUN_008f1077(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  HANDLE local_208 [64];
  undefined4 local_108 [64];
  uint local_8;
  
  uVar9 = 0;
  uVar8 = 0x102;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  do {
    if (DAT_00ab5588 != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
      return 0;
    }
    DAT_00ab5590 = DAT_00ab558c;
    if (uVar8 - 1 < 0x3f) {
      local_8 = uVar8;
      while (local_8 < uVar9) {
        piVar7 = (int *)local_108[local_8];
        DVar5 = WaitForSingleObject((HANDLE)piVar7[3],0);
        if (DVar5 == 0) {
          ResetEvent((HANDLE)piVar7[3]);
          if ((piVar7[2] & 1U) == 0) {
            (*(code *)piVar7[4])(piVar7,piVar7[6],piVar7[7],piVar7[8]);
          }
          else {
            iVar1 = *piVar7;
            piVar3 = (int *)piVar7[1];
            *piVar3 = iVar1;
            *(int **)(iVar1 + 4) = piVar3;
            DAT_00ab55c8 = DAT_00ab55c8 + -1;
            *piVar7 = 0;
            (*(code *)piVar7[5])(piVar7,piVar7[6],piVar7[7],piVar7[8]);
          }
        }
        local_8 = local_8 + 1;
      }
    }
    while (puVar6 = DAT_00ab5598, (undefined4 **)DAT_00ab5598 != &DAT_00ab5598) {
      DAT_00ab5598 = (undefined4 *)*DAT_00ab5598;
      DAT_00ab5598[1] = &DAT_00ab5598;
      *puVar6 = 0;
      (*(code *)puVar6[2])(puVar6,puVar6[3],puVar6[4],puVar6[5]);
    }
    local_8 = 0xffffffff;
    if ((int **)DAT_00ab55a0 != &DAT_00ab55a0) {
      while( true ) {
        DVar5 = GetTickCount();
        local_8 = 0xffffffff;
        piVar7 = DAT_00ab55a0;
        while( true ) {
          if ((int **)piVar7 == &DAT_00ab55a0) goto LAB_008f1184;
          uVar9 = piVar7[-2] - DVar5;
          if ((int)uVar9 < 1) break;
          if (uVar9 < local_8) {
            local_8 = uVar9;
          }
          piVar7 = (int *)*piVar7;
        }
        iVar1 = piVar7[2];
        if (piVar7[3] == 0) {
          iVar2 = *piVar7;
          piVar3 = (int *)piVar7[1];
          *piVar3 = iVar2;
          *(int **)(iVar2 + 4) = piVar3;
          *piVar7 = 0;
        }
        else {
          piVar7[-1] = 0;
          piVar7[-2] = piVar7[3] + DVar5;
        }
        if (iVar1 == 0) break;
        (**(code **)(iVar1 + 8))
                  (iVar1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                   *(undefined4 *)(iVar1 + 0x14));
      }
    }
LAB_008f1184:
    DAT_00ab5590 = 0;
    local_108[0] = 0;
    local_208[0] = DAT_00ab5580;
    puVar6 = DAT_00ab55c0;
    for (uVar9 = 1; ((undefined4 **)puVar6 != &DAT_00ab55c0 && (uVar9 < 0x40)); uVar9 = uVar9 + 1) {
      pvVar4 = (HANDLE)puVar6[3];
      local_108[uVar9] = puVar6;
      local_208[uVar9] = pvVar4;
      puVar6 = (undefined4 *)*puVar6;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    uVar8 = WaitForMultipleObjects(uVar9,local_208,0,local_8);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  } while( true );
}

