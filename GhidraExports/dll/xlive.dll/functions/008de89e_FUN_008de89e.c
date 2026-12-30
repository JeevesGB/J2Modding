// FUN_008de89e at 008de89e

void __thiscall
FUN_008de89e(LPCRITICAL_SECTION param_1,int *param_2,uint param_3,uint param_4,uint param_5,
            uint param_6,uint param_7)

{
  LONG *pLVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint *puVar5;
  LONG *pLVar6;
  uint uVar7;
  uint local_10;
  uint local_c;
  LPCRITICAL_SECTION local_8;
  
  local_8 = param_1;
  if (DAT_00ab5508 != (int *)0x0) {
    (**(code **)(*DAT_00ab5508 + 0x1c))();
  }
  if (3 < (ushort)param_3) {
    return;
  }
  EnterCriticalSection(param_1);
  pLVar1 = &param_1[(param_3 & 0xffff) * 0x23 + 0xb0a].RecursionCount;
  if (((short)*pLVar1 != -1) && (pLVar1[4] == 0)) {
    local_10 = param_4 | param_6;
    local_c = param_5 & 0xf0ffffff | param_7;
    if (param_2 != (int *)0x0) {
      pLVar6 = &local_8[5].LockCount;
      if (param_2 == pLVar6) {
        pLVar6 = &local_8[7].LockCount;
      }
      psVar3 = (short *)(**(code **)(*pLVar6 + 0xc))(param_3,local_10,local_c & 0xffffff);
      if (psVar3 != (short *)0x0) {
        if (*psVar3 == (ushort)param_3) {
          (**(code **)(*param_2 + 0x10))
                    (*psVar3,*(undefined4 *)(psVar3 + 1),*(undefined4 *)(psVar3 + 3),
                     *(undefined4 *)(psVar3 + 5),*(undefined4 *)(psVar3 + 0xb),
                     *(undefined4 *)(psVar3 + 0xd),*(undefined4 *)(psVar3 + 0xf),
                     *(undefined4 *)(psVar3 + 7),*(undefined4 *)(psVar3 + 9),psVar3[0x11],
                     psVar3 + 0x12,3);
          goto LAB_008dea41;
        }
      }
    }
    iVar4 = FUN_008dd74b(&local_10,&param_3);
    if (iVar4 < 0) {
      if (pLVar1[6] == pLVar1[8]) {
        pLVar1[4] = 1;
        pLVar1[8] = 0;
      }
      else {
        FUN_008dd446(&local_10,0);
      }
    }
    else {
      FUN_008dbacc(param_3,&local_10);
      uVar2 = param_6;
      uVar7 = local_c & 0xf000000 | param_7;
      if (((uVar7 & 0x1000000) != 0) && ((uVar7 & 0x2000000) != 0)) {
        uVar7 = uVar7 & 0xfcffffff;
      }
      if (((uVar7 & 0x4000000) != 0) && ((uVar7 & 0x8000000) != 0)) {
        uVar7 = uVar7 & 0xf3ffffff;
      }
      if ((param_6 != 0) || (uVar7 != (local_c & 0xf000000))) {
        if (param_6 == 0 && uVar7 == 0) {
          FUN_008dbb17(param_3);
        }
        else {
          puVar5 = (uint *)FUN_008dbafd(param_3);
          *puVar5 = uVar2 | param_4;
          puVar5[1] = uVar7 | param_5;
        }
      }
    }
  }
LAB_008dea41:
  LeaveCriticalSection(local_8);
  return;
}

