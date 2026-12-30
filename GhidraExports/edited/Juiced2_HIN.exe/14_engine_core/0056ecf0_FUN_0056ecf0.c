// FUN_0056ecf0 at 0056ecf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056ecf0(float param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int unaff_EDI;
  bool bVar9;
  float10 fVar10;
  float local_1c;
  
  if (DAT_007a0b90 == 0) {
    Sleep(6);
  }
  iVar8 = *(int *)(*(int *)(unaff_EDI + 0x8000c) + 8 + unaff_EDI);
  local_1c = 0.0;
  while( true ) {
    if (iVar8 == -1) {
      *(undefined4 *)(unaff_EDI + 0x100030) = 0;
      return;
    }
    if (local_1c == 0.0) {
      (**(code **)(**(int **)(unaff_EDI + 0x100028) + 0x14))();
    }
    uVar1 = *(undefined4 *)(unaff_EDI + 8 + *(int *)(unaff_EDI + 0x8000c));
    iVar8 = *(int *)(unaff_EDI + 0x8000c) + 0x10;
    if (*(int *)(unaff_EDI + 8 + iVar8) == -1) {
      iVar8 = 0;
    }
    bVar9 = DAT_007a0b9c != 0;
    uVar2 = *(undefined4 *)(unaff_EDI + 0x10 + iVar8);
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (DAT_007a0c54 != 0) {
      piVar5 = FUN_0057b870();
      iVar3 = piVar5[2];
      if (piVar5[1] == *piVar5 + iVar3 * 4) {
        uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar6 = 1;
        }
        FUN_005ceab0(uVar6);
      }
      puVar4 = (undefined4 *)piVar5[1];
      piVar5[1] = (int)(puVar4 + 1);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = uVar2;
      }
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    piVar5 = (int *)(unaff_EDI + 8 + iVar8);
    (*(code *)**(undefined4 **)(unaff_EDI + 8 + iVar8))();
    fVar10 = (float10)(**(code **)(**(int **)(unaff_EDI + 0x100028) + 0x14))();
    _DAT_007a0b3c = (float)fVar10;
    if ((float10)DAT_0078baec < fVar10) {
      FUN_0056ece0();
    }
    param_1 = param_1 - (float)fVar10;
    local_1c = (float)fVar10 + local_1c;
    _DAT_007a0b3c = local_1c;
    if (0.066 < local_1c) {
      FUN_0056ece0();
    }
    uVar6 = *(uint *)(unaff_EDI + 0xc + iVar8);
    if ((uVar6 & 2) != 0) {
      param_1 = -1.0;
    }
    if ((uVar6 & 1) == 0) {
      puVar7 = (uint *)(piVar5 + 1);
      *puVar7 = *puVar7 | 1;
    }
    else {
      (**(code **)(*piVar5 + 4))(0);
      *(undefined4 *)(unaff_EDI + 0x8000c) = uVar1;
      SetEvent(*(HANDLE *)(*(int *)(unaff_EDI + 0x8001c) + 4));
      **(undefined4 **)(unaff_EDI + 0x8001c) = 1;
    }
    if (param_1 < 0.0) break;
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (DAT_007a0c54 != 0) {
      puVar7 = FUN_0057b870();
      if (*puVar7 < puVar7[1]) {
        puVar7[1] = puVar7[1] - 4;
      }
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    iVar8 = *(int *)(*(int *)(unaff_EDI + 0x8000c) + 8 + unaff_EDI);
  }
  FUN_0057b550();
  return;
}

