// FUN_00890d00 at 00890d00

undefined4 __thiscall FUN_00890d00(int param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  short sVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  int iVar9;
  uint local_8;
  
  FUN_0088ff09();
  *(uint *)(param_1 + 0x30) = param_3;
  iVar6 = FUN_00543191(-(uint)((int)((ulonglong)param_3 * 6 >> 0x20) != 0) |
                       (uint)((ulonglong)param_3 * 6));
  *(int *)(param_1 + 0x2c) = iVar6;
  if (iVar6 == 0) {
    uVar7 = 0x8007000e;
  }
  else {
    local_8 = 0;
    if (param_3 != 0) {
      iVar6 = 0;
      do {
        puVar2 = (undefined4 *)(param_2 + local_8 * 4);
        psVar8 = (short *)*puVar2;
        psVar1 = psVar8 + 1;
        do {
          sVar3 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar3 != 0);
        iVar9 = (int)psVar8 - (int)psVar1 >> 1;
        lVar5 = (ulonglong)(iVar9 + 1) * 2;
        uVar7 = FUN_00543191(-(uint)((int)((ulonglong)lVar5 >> 0x20) != 0) | (uint)lVar5);
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 2 + iVar6) = uVar7;
        iVar4 = *(int *)(*(int *)(param_1 + 0x2c) + 2 + iVar6);
        if (iVar4 == 0) {
          return 0x8007000e;
        }
        FID_conflict__StringCchCopyW_12(iVar4,iVar9 + 1,*puVar2);
        local_8 = local_8 + 1;
        *(short *)(iVar6 + *(int *)(param_1 + 0x2c)) = (short)iVar9;
        iVar6 = iVar6 + 6;
      } while (local_8 < param_3);
    }
    uVar7 = 0;
  }
  return uVar7;
}

