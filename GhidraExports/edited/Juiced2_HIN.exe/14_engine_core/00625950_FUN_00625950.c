// FUN_00625950 at 00625950

void FUN_00625950(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_1c;
  float local_18;
  float local_c;
  longlong local_8;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  fVar8 = 1e+10;
  fVar10 = 1e+10;
  iVar5 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  iVar7 = 0;
  fVar11 = -1e+10;
  fVar9 = -1e+10;
  local_18 = 1e+10;
  local_1c = -1e+10;
  local_c = -1e+10;
  if (3 < iVar5) {
    piVar4 = (int *)(*(int *)(param_1 + 8) + 8);
    iVar6 = (iVar5 - 4U >> 2) + 1;
    iVar7 = iVar6 * 4;
    do {
      iVar3 = piVar4[-2];
      fVar1 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 +
                        iVar3);
      fVar2 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 +
                        iVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
      }
      if (fVar9 < fVar2) {
        fVar9 = fVar2;
      }
      iVar3 = piVar4[-1];
      fVar1 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 +
                        iVar3);
      fVar2 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 +
                        iVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
      }
      if (fVar9 < fVar2) {
        fVar9 = fVar2;
      }
      iVar3 = *piVar4;
      fVar1 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 +
                        iVar3);
      fVar2 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 +
                        iVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
      }
      if (fVar9 < fVar2) {
        fVar9 = fVar2;
      }
      iVar3 = piVar4[1];
      fVar1 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 +
                        iVar3);
      fVar2 = *(float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 +
                        iVar3);
      if (fVar1 < fVar8) {
        fVar8 = fVar1;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      if (fVar2 < fVar10) {
        fVar10 = fVar2;
      }
      if (fVar9 < fVar2) {
        fVar9 = fVar2;
      }
      piVar4 = piVar4 + 4;
      iVar6 = iVar6 + -1;
      local_1c = fVar11;
      local_c = fVar9;
      local_18 = fVar8;
    } while (iVar6 != 0);
  }
  if (iVar7 < iVar5) {
    piVar4 = (int *)(*(int *)(param_1 + 8) + iVar7 * 4);
    iVar7 = iVar5 - iVar7;
    do {
      iVar6 = *piVar4;
      fVar8 = *(float *)((uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30 + 0x70 +
                        iVar6);
      fVar9 = *(float *)((uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30 + 0x90 +
                        iVar6);
      if (fVar8 < local_18) {
        local_18 = fVar8;
      }
      if (local_1c < fVar8) {
        local_1c = fVar8;
      }
      if (fVar9 < fVar10) {
        fVar10 = fVar9;
      }
      if (local_c < fVar9) {
        local_c = fVar9;
      }
      piVar4 = piVar4 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  fVar8 = local_18;
  local_8 = CONCAT44(local_8._4_4_,fVar10);
  if (iVar5 != 0) {
    local_18 = (float)(longlong)ROUND((local_1c - local_18) * 0.000125);
    local_8 = (longlong)ROUND((local_c - fVar10) * 0.000125);
    if ((uint)local_18 < 2) {
      local_18 = 2.8026e-45;
    }
    else if (0x1c < (uint)local_18) {
      local_18 = 3.92364e-44;
    }
    FUN_00621420((uint)local_18,fVar8,local_1c,fVar10,local_c,4500.0,0x461c4000);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
        if (*(int *)(iVar6 + 0x170) == 0) {
          FUN_006211e0(*(float *)((uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30 +
                                  0x90 + iVar6),(int *)&local_c,(int *)&local_8);
          FUN_006215d0(iVar6,(int)local_c,(int)local_8);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00625d69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x84));
  return;
}

