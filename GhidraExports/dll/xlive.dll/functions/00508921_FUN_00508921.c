// FUN_00508921 at 00508921

undefined4 FUN_00508921(uint param_1,uint param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint local_8;
  
  uVar2 = param_3;
  if ((DAT_00a6eff8 & param_1) == 0 && (DAT_00a6effc & param_2) == 0) {
    uVar6 = 0;
    local_8 = 0;
    uVar4 = param_1;
    uVar5 = param_2;
    do {
      if ((uVar4 & 1) != 0) {
        iVar7 = uVar6 * 0x14;
        *(undefined4 *)(iVar7 + 0xa6eb00) = 0;
        *(undefined4 *)(iVar7 + 0xa6eb04) = 0;
        *(int *)(&DAT_00a6eafc + iVar7) = param_4;
        uVar4 = param_4 - param_3;
        lVar1 = (ulonglong)uVar4 * 4;
        *(uint *)(iVar7 + 0xa6eaf8) = param_3;
        iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
        if (iVar3 == 0) {
          return 0x80004005;
        }
        param_3 = 0;
        *(int *)(iVar7 + 0xa6eb08) = iVar3;
        do {
          uVar5 = *(uint *)(&DAT_00403dc0 + param_3);
          if (((uVar5 >> 0x19 & 0x3f) == local_8) &&
             (iVar7 = (uVar5 & 0xffff) - (uVar2 & 0xffff), iVar7 < (int)uVar4)) {
            *(uint *)(iVar3 + iVar7 * 4) = uVar5;
          }
          param_3 = param_3 + 4;
        } while (param_3 < 0x198);
        DAT_00a6eff8 = DAT_00a6eff8 | param_1;
        DAT_00a6effc = DAT_00a6effc | param_2;
        return 0;
      }
      uVar4 = uVar4 >> 1 | uVar5 << 0x1f;
      uVar5 = uVar5 >> 1;
      local_8 = local_8 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x40);
  }
  return 0x80004005;
}

