// FUN_005ee260 at 005ee260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ee260(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  LONG LVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_c;
  int local_8;
  int *local_4;
  
  iVar12 = 0;
  _DAT_007a0d30 = 1;
  local_c = 0;
  if (DAT_007af91c != DAT_007af918) {
    if (DAT_007af91c != 0) {
      InterlockedExchangeAdd
                ((LONG *)(*(int *)(*(int *)(DAT_007af91c + 4) + 4) + 8 + DAT_007af91c),0x4000);
    }
    bVar14 = DAT_007af918 != 0;
    DAT_007af918 = DAT_007af91c;
    if (bVar14) {
      FUN_0056f130();
    }
  }
  DAT_007a0d34 = DAT_007a0d34 + 1;
  FUN_006141e0();
  local_4 = FUN_00600c10();
  iVar13 = DAT_007af918;
  iVar6 = DAT_007af918;
  while (DAT_007af918 = iVar6, iVar13 != 0) {
    iVar11 = iVar13;
    if ((iVar13 == 0) ||
       (iVar6 = FUN_0056f040(*(int *)(*(int *)(iVar13 + 4) + 4) + 4 + iVar13), iVar11 = DAT_007af918
       , iVar6 == 0)) {
      iVar13 = 0;
    }
    local_8 = iVar13;
    if (((*(int *)(iVar11 + 100) != DAT_007a0d34) || ((*(byte *)(iVar11 + 0xc) & 4) != 0)) &&
       ((uint)(*(int *)(iVar11 + 0x74) + DAT_007a0d34) % *(uint *)(iVar11 + 0x6c) == 0)) {
      *(int *)(iVar11 + 100) = DAT_007a0d34;
      piVar1 = (int *)(iVar11 + 0x5c);
      FUN_005ef080(piVar1);
      iVar11 = DAT_007af918;
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        puVar3 = *(undefined4 **)*piVar1;
        puVar7 = FUN_005ee170();
        (*(code *)*puVar3)(puVar7);
        (**(code **)(*(int *)*piVar1 + 8))(local_8,&local_c);
        iVar11 = DAT_007af918;
        iVar12 = local_c;
      }
    }
    if (local_8 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8);
      puVar2 = (uint *)(piVar1 + 1);
      uVar8 = InterlockedDecrement((LONG *)puVar2);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar9 = InterlockedExchangeAdd((LONG *)puVar2,-0x4000);
        if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar2;
          pcVar4 = *(code **)(*piVar1 + 8);
          *puVar2 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar8 >> 0x1f) & 1);
        }
      }
      local_8 = 0;
      iVar11 = DAT_007af918;
    }
    iVar5 = *(int *)(iVar11 + 0x24);
    iVar13 = iVar11;
    iVar6 = DAT_007af918;
    if (iVar5 != iVar11) {
      iVar10 = iVar11;
      if (iVar5 != 0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5),0x4000);
        iVar10 = DAT_007af918;
      }
      DAT_007af918 = *(int *)(iVar11 + 0x24);
      iVar13 = DAT_007af918;
      iVar6 = DAT_007af918;
      if (iVar10 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar10 + 4) + 4) + 4 + iVar10);
        puVar2 = (uint *)(piVar1 + 1);
        LVar9 = InterlockedExchangeAdd((LONG *)puVar2,-0x4000);
        iVar13 = DAT_007af918;
        iVar6 = DAT_007af918;
        if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar2;
          pcVar4 = *(code **)(*piVar1 + 8);
          *puVar2 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar8 >> 0x1f) & 1);
          iVar13 = DAT_007af918;
          iVar6 = DAT_007af918;
        }
      }
    }
  }
  iVar13 = 0;
  if (DAT_007af91c != 0) {
    DAT_007af918 = 0;
    if (DAT_007af91c != 0) {
      DAT_007af918 = iVar6;
      InterlockedExchangeAdd
                ((LONG *)(*(int *)(*(int *)(DAT_007af91c + 4) + 4) + 8 + DAT_007af91c),0x4000);
    }
    bVar14 = DAT_007af918 != 0;
    DAT_007af918 = DAT_007af91c;
    iVar13 = DAT_007af91c;
    if (bVar14) {
      FUN_0056f130();
      iVar13 = DAT_007af918;
    }
  }
  _DAT_007a0d30 = 0;
  iVar6 = DAT_007af918;
  while (DAT_007af918 = iVar6, iVar13 != 0) {
    iVar6 = *(int *)(iVar13 + 0x24);
    iVar11 = iVar12;
    if (iVar6 != iVar12) {
      iVar11 = iVar13;
      if (iVar6 != 0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6),0x4000);
        iVar11 = DAT_007af918;
      }
      local_c = *(int *)(iVar13 + 0x24);
      iVar13 = iVar11;
      iVar11 = local_c;
      if (iVar12 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
        puVar2 = (uint *)(piVar1 + 1);
        LVar9 = InterlockedExchangeAdd((LONG *)puVar2,-0x4000);
        iVar13 = DAT_007af918;
        iVar11 = local_c;
        if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar2;
          pcVar4 = *(code **)(*piVar1 + 8);
          *puVar2 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar8 >> 0x1f) & 1);
          iVar13 = DAT_007af918;
          iVar11 = local_c;
        }
      }
    }
    FUN_005ee760(iVar13);
    if (*(float *)(DAT_007af918 + 0x20) <= 0.0 && *(float *)(DAT_007af918 + 0x20) != 0.0) {
      *(undefined4 *)(DAT_007af918 + 0x20) = 0xc640e400;
      if ((*(int *)(DAT_007af918 + 0x24) != 0) &&
         (*(int *)(*(int *)(DAT_007af918 + 0x24) + 0x28) != 0)) {
        *(undefined4 *)(*(int *)(DAT_007af918 + 0x24) + 0x28) = 0;
        FUN_0056f130();
      }
      if (DAT_007af91c == DAT_007af918) {
        iVar12 = *(int *)(DAT_007af918 + 0x24);
        piVar1 = (int *)(DAT_007af918 + 0x24);
        if (iVar12 != DAT_007af91c) {
          if (iVar12 != 0) {
            InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12),0x4000)
            ;
          }
          bVar14 = DAT_007af91c != 0;
          DAT_007af91c = *piVar1;
          if (bVar14) {
            FUN_0056f130();
          }
        }
      }
      if (*(int *)(DAT_007af918 + 0x24) != 0) {
        *(undefined4 *)(DAT_007af918 + 0x24) = 0;
        FUN_0056f130();
      }
      if (*(int *)(DAT_007af918 + 0x28) != 0) {
        *(undefined4 *)(DAT_007af918 + 0x28) = 0;
        FUN_0056f130();
      }
    }
    iVar13 = DAT_007af918;
    iVar6 = DAT_007af918;
    iVar12 = iVar11;
    if (iVar11 != DAT_007af918) {
      if (iVar11 != 0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar11 + 4) + 4) + 8 + iVar11),0x4000);
      }
      iVar13 = iVar11;
      iVar6 = iVar11;
      if (DAT_007af918 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(DAT_007af918 + 4) + 4) + 4 + DAT_007af918);
        puVar2 = (uint *)(piVar1 + 1);
        DAT_007af918 = iVar11;
        LVar9 = InterlockedExchangeAdd((LONG *)puVar2,-0x4000);
        iVar13 = DAT_007af918;
        iVar6 = DAT_007af918;
        if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar2;
          pcVar4 = *(code **)(*piVar1 + 8);
          *puVar2 = 0xd0d0d0d0;
          (*pcVar4)(~(uVar8 >> 0x1f) & 1);
          iVar13 = DAT_007af918;
          iVar6 = DAT_007af918;
        }
      }
    }
  }
  FUN_006003c0(*local_4);
  DAT_007a0db0 = DAT_007a0db0 + 1;
  if (DAT_007af918 != 0) {
    DAT_007af918 = 0;
    FUN_0056f130();
  }
  if (iVar12 != 0) {
    FUN_0056f130();
  }
  return;
}

