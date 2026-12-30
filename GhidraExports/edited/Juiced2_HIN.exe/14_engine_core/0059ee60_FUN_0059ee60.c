// FUN_0059ee60 at 0059ee60

void __thiscall FUN_0059ee60(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined2 uStack_44;
  undefined4 uStack_24;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(*(int *)((int)this + 0x14) + 0x80));
  uVar6 = (**(code **)(**(int **)((int)this + 0x1c) + 0x70))(*(undefined4 *)((int)this + 0x20));
  uVar12 = *(uint *)((int)this + 0x34);
  do {
    if (uVar6 <= uVar12) {
      *(uint *)((int)this + 0x34) = uVar6;
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(*(int *)((int)this + 0x14) + 0x80));
      return;
    }
    iVar7 = (**(code **)(**(int **)((int)this + 0x1c) + 0x74))(*(undefined4 *)((int)this + 0x20));
    uVar1 = *(undefined4 *)((int)this + 0x28);
    uVar2 = *(undefined4 *)((int)this + 0x2c);
    piVar8 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x6c))
                              (*(undefined4 *)((int)this + 0x20));
    piVar8 = (int *)*piVar8;
    if (piVar8 != (int *)0x0) {
      InterlockedIncrement(piVar8 + 1);
    }
    if (piVar8[9] != -1) {
      *(undefined1 *)(piVar8[9] + 3 + iVar7 * uVar12 + param_1) = 0;
    }
    iVar7 = FUN_0059e780();
    if ((((*(int *)(iVar7 + 0x50) - *(int *)(iVar7 + 0x4c) & 0xfffffffcU) == 0) ||
        (iVar13 = *(int *)(*(int *)(iVar7 + 0x50) + -4),
        *(int *)(iVar13 + 4) != *(int *)((int)this + 0x1c))) ||
       (*(int *)(iVar13 + 8) != *(int *)((int)this + 0x20))) {
      bVar14 = DAT_007a0b9c != 0;
      if (bVar14) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar9 = FUN_0057c460();
      if (bVar14) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      iVar10 = FUN_0056e300(0x3c,0x10,0,0,puVar9);
      iVar13 = 0;
      if (iVar10 != 0) {
        uVar3 = *(undefined4 *)((int)this + 0x20);
        *(undefined4 *)(iVar10 + 4) = 0;
        *(undefined4 *)(iVar10 + 0x20) = 0;
        *(undefined4 *)(iVar10 + 0x1c) = 0;
        *(undefined4 *)(iVar10 + 0x24) = 0;
        *(undefined4 *)(iVar10 + 0x30) = 0;
        *(undefined4 *)(iVar10 + 0x2c) = 0;
        *(undefined4 *)(iVar10 + 0x34) = 0;
        FUN_0059f760();
        *(undefined4 *)(iVar10 + 8) = uVar3;
        *(undefined4 *)(iVar10 + 0xc) = uVar1;
        *(undefined4 *)(iVar10 + 0x10) = uVar2;
        *(undefined4 *)(iVar10 + 0x14) = uStack_24;
        iVar13 = iVar10;
      }
      iVar10 = *(int *)(iVar7 + 0x54);
      if (*(int *)(iVar7 + 0x50) == *(int *)(iVar7 + 0x4c) + iVar10 * 4) {
        uVar11 = ((uint)(iVar10 * 3) >> 1) + 1;
        if (iVar10 == 0) {
          uVar11 = 1;
        }
        FUN_005ceab0(uVar11);
      }
      piVar4 = *(int **)(iVar7 + 0x50);
      *(int **)(iVar7 + 0x50) = piVar4 + 1;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar13;
      }
    }
    *(int *)(iVar7 + 0x48) = *(int *)(iVar7 + 0x48) + 1;
    iVar10 = *(int *)(iVar13 + 0x24);
    if (*(int *)(iVar13 + 0x20) == *(int *)(iVar13 + 0x1c) + iVar10 * 2) {
      uVar11 = ((uint)(iVar10 * 3) >> 1) + 1;
      if (iVar10 == 0) {
        uVar11 = 1;
      }
      FUN_0059f820(uVar11);
    }
    puVar5 = *(undefined2 **)(iVar13 + 0x20);
    *(undefined2 **)(iVar13 + 0x20) = puVar5 + 1;
    if (puVar5 != (undefined2 *)0x0) {
      uStack_44 = (undefined2)uVar12;
      *puVar5 = uStack_44;
    }
    if ((*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) & 0xfffffffcU) == 0) {
LAB_0059f116:
      iVar13 = *(int *)(iVar7 + 0xc);
      if (*(int *)(iVar7 + 8) == *(int *)(iVar7 + 4) + iVar13 * 4) {
        uVar11 = ((uint)(iVar13 * 3) >> 1) + 1;
        if (iVar13 == 0) {
          uVar11 = 1;
        }
        FUN_00692ca0(uVar11);
      }
      piVar4 = *(int **)(iVar7 + 8);
      *(int **)(iVar7 + 8) = piVar4 + 1;
      if (piVar4 != (int *)0x0) {
        iVar7 = *(int *)((int)this + 0x30);
        *piVar4 = iVar7;
        if (iVar7 != 0) {
          InterlockedIncrement((LONG *)(iVar7 + 4));
        }
      }
    }
    else {
      piVar4 = *(int **)(*(int *)(iVar7 + 8) + -4);
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
      }
      iVar10 = piVar4[3];
      iVar13 = *(int *)(*(int *)((int)this + 0x30) + 0xc);
      uVar11 = InterlockedDecrement(piVar4 + 1);
      if ((uVar11 & 0x3fff) == 0) {
        if (0x4000 < (uVar11 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      if (iVar10 != iVar13) goto LAB_0059f116;
    }
    uVar11 = InterlockedDecrement(piVar8 + 1);
    if ((uVar11 & 0x3fff) == 0) {
      if (0x4000 < (uVar11 & 0x7ffc000)) {
        (**(code **)(*piVar8 + 0xc))();
      }
      FUN_0056f130();
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

