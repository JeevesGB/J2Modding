// FUN_00537fb0 at 00537fb0

uint * FUN_00537fb0(undefined4 *param_1)

{
  char cVar1;
  longlong lVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *this;
  void *this_00;
  uint *puVar9;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  int *unaff_EDI;
  bool bVar11;
  int *piVar12;
  uint local_130;
  uint *local_12c;
  uint uStack_128;
  uint local_124;
  int *piStack_120;
  uint auStack_11c [70];
  
  uVar7 = unaff_EDI[7];
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  local_130 = 0;
  lVar2 = (ulonglong)uVar7 * 0xb4;
  uVar8 = -(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2;
  local_12c = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar8) | uVar8 + 4,0x10,0,0,
                                   (undefined4 *)(puVar3 + 8));
  if (local_12c == (uint *)0x0) {
    local_12c = (uint *)0x0;
  }
  else {
    *local_12c = uVar7;
    local_12c = local_12c + 1;
  }
  local_124 = 0;
  if (unaff_EDI[7] != 0) {
    do {
      auStack_11c[0] = (**(code **)(**(int **)(unaff_EDI[2] + local_124 * 4) + 0x34))();
      if (auStack_11c[0] == 0) {
        iVar4 = (**(code **)(**(int **)(unaff_EDI[2] + local_124 * 4) + 0x7c))();
        pcVar5 = (char *)(**(code **)(*unaff_EDI + 0x68))(iVar4);
        puVar9 = auStack_11c;
        do {
          cVar1 = *pcVar5;
          *(char *)puVar9 = cVar1;
          pcVar5 = pcVar5 + 1;
          puVar9 = (uint *)((int)puVar9 + 1);
        } while (cVar1 != '\0');
        auStack_11c[0] = (**(code **)(*(int *)*param_1 + 0x20))(auStack_11c);
        if (local_12c + iVar4 * 0x2d != (uint *)0x0) {
          FUN_0053f3b0(this_00,local_12c + iVar4 * 0x2d);
        }
        FUN_0056e3b0(auStack_11c[0]);
      }
      else {
        uStack_128 = 0;
        if (auStack_11c[0] != 0) {
          do {
            piStack_120 = (int *)0x0;
            iVar4 = (**(code **)(**(int **)(unaff_EDI[2] + local_124 * 4) + 0x30))();
            if (iVar4 != 0) {
              do {
                piVar12 = piStack_120;
                uVar7 = uStack_128;
                iVar4 = (**(code **)(**(int **)(unaff_EDI[2] + local_124 * 4) + 0x7c))();
                pcVar5 = (char *)(**(code **)(*unaff_EDI + 0x68))(iVar4);
                puVar9 = auStack_11c;
                do {
                  cVar1 = *pcVar5;
                  *(char *)puVar9 = cVar1;
                  pcVar5 = pcVar5 + 1;
                  puVar9 = (uint *)((int)puVar9 + 1);
                } while (cVar1 != '\0');
                iVar6 = (**(code **)(*(int *)*param_1 + 0x20))(auStack_11c);
                puVar10 = (undefined4 *)(iVar4 * 0xb4 + uVar7);
                if (puVar10 != (undefined4 *)0x0) {
                  FUN_0053f3b0(this,puVar10);
                }
                bVar11 = DAT_007a0b9c != 0;
                if (bVar11) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                local_124 = (uint)bVar11;
                if (iVar6 != 0) {
                  bVar11 = DAT_007a0b9c != 0;
                  if (bVar11) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  puVar10 = FUN_0057c460();
                  FUN_00571cb0((void *)*puVar10,(int *)&stack0xfffffec0,iVar6);
                  if (bVar11) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                  (**(code **)(*piVar12 + 0x30))(iVar6);
                  FUN_00574ba0();
                }
                if (local_124 != 0) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                local_130 = local_130 + 1;
                uVar7 = (**(code **)(**(int **)(unaff_EDI[2] + unaff_EBX * 4) + 0x30))(unaff_ESI);
              } while (local_130 < uVar7);
            }
            uStack_128 = uStack_128 + 1;
          } while (uStack_128 < auStack_11c[0]);
        }
      }
      local_124 = local_124 + 1;
    } while (local_124 < (uint)unaff_EDI[7]);
  }
  return local_12c;
}

