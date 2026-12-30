// FUN_004d9c76 at 004d9c76

int FUN_004d9c76(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_20 [5];
  LPCRITICAL_SECTION local_c;
  int local_8;
  
  uVar3 = param_2;
  iVar2 = param_1;
  if (param_2 < *(uint *)(param_1 + 0xc)) {
    iVar4 = FUN_0053bf9c(param_2);
    if (iVar4 == 0) {
      iVar4 = -0x7feafffa;
    }
    else {
      local_c = (LPCRITICAL_SECTION)(iVar2 + 0x3c);
      EnterCriticalSection(local_c);
      local_8 = uVar3 * 0x168;
      if (*(int *)(*(int *)(iVar2 + 0x38) + 0x10 + local_8) == 0) {
        iVar4 = FUN_004dd400(uVar3);
        if (iVar4 < 0) {
          iVar4 = -0x7feafff5;
        }
        else {
          local_20[0] = *(int *)(iVar2 + 0x9c);
          local_20[1] = *(undefined4 *)(iVar2 + 0xa0);
          local_20[2] = *(undefined4 *)(iVar2 + 0xa4);
          local_20[3] = *(undefined4 *)(iVar2 + 0xa8);
          iVar4 = 4;
          bVar10 = true;
          piVar8 = local_20;
          piVar9 = &DAT_004522cc;
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar10 = *piVar8 == *piVar9;
            piVar8 = piVar8 + 1;
            piVar9 = piVar9 + 1;
          } while (bVar10);
          if (bVar10) {
            puVar5 = &param_1;
            FUN_004dda4d(puVar5);
            iVar4 = FUN_004ddc8c(puVar5);
            if (iVar4 == 0) {
              piVar8 = local_20;
              iVar4 = param_1;
              FUN_004dda4d(piVar8,param_1);
              puVar5 = (undefined4 *)FUN_004ddc3d(piVar8,iVar4);
              FUN_004dd6e1(*puVar5,puVar5[1],puVar5[2],puVar5[3]);
              iVar4 = param_1;
              FUN_004dda4d(param_1);
              uVar6 = FUN_004ddbff(iVar4);
              FUN_004dd74f(uVar6);
            }
          }
          psVar7 = (short *)(iVar2 + 0x174);
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar1 != 0);
          if ((int)psVar7 - (iVar2 + 0x176) >> 1 == 0) {
            puVar5 = &param_1;
            FUN_004dc78b(puVar5);
            iVar4 = FUN_004dd0ce(puVar5);
            if (iVar4 == 0) {
              iVar4 = param_1;
              FUN_004dc78b(param_1);
              uVar6 = FUN_004dd091(iVar4);
              FUN_004dd7ac(uVar6);
            }
          }
          iVar4 = FUN_004dc78b();
          if (0 < *(int *)(iVar4 + 8)) {
            FUN_004d9584((short *)(iVar2 + 0x174),*(undefined4 *)(iVar2 + 0x94),
                         *(undefined4 *)(iVar2 + 0x98));
          }
          iVar4 = FUN_004dc344(param_2,iVar2 + 0x88,iVar2 + 0x248,*(undefined1 *)(iVar2 + 0x2c8));
          if (iVar4 == 0) {
            FUN_004db2ac(*(undefined4 *)(iVar2 + 0x24));
            FUN_004d8c88(param_2);
          }
        }
      }
      else {
        iVar4 = -0x7fff0001;
      }
      LeaveCriticalSection(local_c);
    }
  }
  else {
    iVar4 = -0x7ff8ffa9;
  }
  return iVar4;
}

