// FUN_006b4985 at 006b4985

int __cdecl FUN_006b4985(uint *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  int local_c;
  uint local_8;
  
  puVar2 = param_1;
  iVar1 = *param_2;
  if ((iVar1 * 2 <= (int)param_1[1]) || (iVar3 = FUN_006b3a07((int)param_1,iVar1 * 2), iVar3 == 0))
  {
    while( true ) {
      puVar6 = (uint *)puVar2[3];
      param_1 = puVar6 + iVar1;
      uVar4 = 0;
      local_8 = 0;
      local_c = iVar1;
      if (0 < iVar1) {
        do {
          lVar7 = __allmul(*param_1,0,param_3,0);
          lVar7 = lVar7 + (ulonglong)*puVar6 + (ulonglong)local_8;
          uVar5 = (uint)lVar7;
          param_1 = param_1 + 1;
          uVar4 = uVar5 >> 0x1c | (int)((ulonglong)lVar7 >> 0x20) * 0x10;
          *puVar6 = uVar5 & 0xfffffff;
          puVar6 = puVar6 + 1;
          local_c = local_c + -1;
          local_8 = uVar4;
        } while (local_c != 0);
      }
      *puVar6 = uVar4;
      iVar3 = iVar1;
      while( true ) {
        iVar3 = iVar3 + 1;
        puVar6 = puVar6 + 1;
        if ((int)*puVar2 <= iVar3) break;
        *puVar6 = 0;
      }
      FUN_006b3894((int *)puVar2);
      iVar3 = FUN_006b3930((int *)puVar2,param_2);
      if (iVar3 == -1) break;
      FUN_006b402a((int *)puVar2,param_2,(int *)puVar2);
    }
    iVar3 = 0;
  }
  return iVar3;
}

