// FUN_006b6288 at 006b6288

int __cdecl FUN_006b6288(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  uint local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  uVar1 = *param_2 * 2 + 1;
  if (((int)uVar1 < 0x200) && (*param_2 < 0x100)) {
    iVar2 = FUN_006b40f1(param_1,param_2,param_3);
  }
  else if (((int)uVar1 <= (int)param_1[1]) || (iVar2 = FUN_006b3a07((int)param_1,uVar1), iVar2 == 0)
          ) {
    local_8 = 0;
    *param_1 = uVar1;
    iVar2 = *param_2;
    if (0 < iVar2) {
      do {
        local_14 = 0;
        local_10 = 0;
        puVar4 = (uint *)(param_1[3] + local_8 * 4);
        uVar1 = *puVar4;
        local_c = (uint *)param_2[3];
        if (0 < iVar2) {
          do {
            lVar5 = __allmul(*local_c,0,uVar1 * param_3 & 0xfffffff,0);
            lVar5 = lVar5 + (ulonglong)*puVar4 + (ulonglong)local_14;
            uVar3 = (uint)lVar5;
            local_c = local_c + 1;
            local_14 = uVar3 >> 0x1c | (int)((ulonglong)lVar5 >> 0x20) * 0x10;
            *puVar4 = uVar3 & 0xfffffff;
            puVar4 = puVar4 + 1;
            local_10 = local_10 + 1;
          } while (local_10 < *param_2);
          for (; local_14 != 0; local_14 = local_14 >> 0x1c) {
            *puVar4 = *puVar4 + local_14;
            local_14 = *puVar4;
            *puVar4 = *puVar4 & 0xfffffff;
            puVar4 = puVar4 + 1;
          }
        }
        local_8 = local_8 + 1;
        iVar2 = *param_2;
      } while (local_8 < iVar2);
    }
    FUN_006b3894((int *)param_1);
    FUN_006b4ce6((int *)param_1,*param_2);
    iVar2 = FUN_006b3930((int *)param_1,param_2);
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006b402a((int *)param_1,param_2,(int *)param_1);
    }
  }
  return iVar2;
}

