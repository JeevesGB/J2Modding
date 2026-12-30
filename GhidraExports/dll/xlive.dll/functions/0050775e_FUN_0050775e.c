// FUN_0050775e at 0050775e

undefined4 __thiscall
FUN_0050775e(int param_1,ushort *param_2,int param_3,uint param_4,int param_5,int param_6,
            int param_7)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  bool bVar9;
  undefined4 local_8;
  
  bVar3 = false;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x28);
  local_8 = 0x80004005;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = (int *)(param_1 + 0x20);
  puVar4 = (undefined4 *)(-(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1);
  do {
    if (puVar4 == (undefined4 *)0x0) {
LAB_00507821:
      LeaveCriticalSection(lpCriticalSection);
      if (!bVar3) {
        piVar5 = (int *)FUN_00507680(param_2,param_3,param_4,param_5,param_6,param_7);
        if (piVar5 == (int *)0x0) {
          local_8 = 0x8007000e;
        }
        else {
          EnterCriticalSection(lpCriticalSection);
          if (param_5 == 2) {
            iVar7 = *piVar1;
            *piVar5 = iVar7;
            piVar5[1] = (int)piVar1;
            *(int **)(iVar7 + 4) = piVar5;
            *piVar1 = (int)piVar5;
            *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          }
          else {
            puVar4 = *(undefined4 **)(param_1 + 0x24);
            *piVar5 = (int)piVar1;
            piVar5[1] = (int)puVar4;
            *puVar4 = piVar5;
            *(int **)(param_1 + 0x24) = piVar5;
          }
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          LeaveCriticalSection(lpCriticalSection);
          local_8 = 0;
        }
      }
      return local_8;
    }
    if (((param_3 == puVar4[2]) && (param_3 != 0x19)) && (param_3 != 0x1a)) {
      if (param_2 == (ushort *)0x0) {
        iVar7 = puVar4[5];
      }
      else {
        puVar8 = (ushort *)puVar4[5];
        puVar6 = param_2;
        if (puVar8 == (ushort *)0x0) goto LAB_005077fe;
        do {
          uVar2 = *puVar6;
          bVar9 = uVar2 < *puVar8;
          if (uVar2 != *puVar8) {
LAB_005077e5:
            iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto joined_r0x005077ec;
          }
          if (uVar2 == 0) break;
          uVar2 = puVar6[1];
          bVar9 = uVar2 < puVar8[1];
          if (uVar2 != puVar8[1]) goto LAB_005077e5;
          puVar6 = puVar6 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar2 != 0);
        iVar7 = 0;
      }
joined_r0x005077ec:
      if (((iVar7 == 0) && (param_6 == puVar4[6])) && (param_7 == puVar4[7])) {
        puVar4[3] = puVar4[3] | param_4;
        local_8 = 0;
        bVar3 = true;
        goto LAB_00507821;
      }
    }
LAB_005077fe:
    puVar4 = (undefined4 *)((uint)*puVar4 & -(uint)((int *)*puVar4 != piVar1));
  } while( true );
}

