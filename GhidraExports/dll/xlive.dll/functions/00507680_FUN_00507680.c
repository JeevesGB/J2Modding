// FUN_00507680 at 00507680

undefined4 *
FUN_00507680(short *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  short sVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  int iVar7;
  
  puVar4 = (undefined4 *)FUN_00543191(0x28);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[5] = 0;
    puVar4[2] = param_2;
    puVar4[3] = param_3;
    puVar4[4] = param_4;
    puVar4[6] = param_5;
    puVar4[7] = param_6;
    uVar5 = FUN_00547355();
    puVar4[8] = uVar5;
    if (param_1 != (short *)0x0) {
      psVar6 = param_1;
      do {
        sVar2 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
      uVar1 = ((int)psVar6 - (int)(param_1 + 1) >> 1) + 1;
      lVar3 = (ulonglong)uVar1 * 2;
      iVar7 = FUN_00543191(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
      puVar4[5] = iVar7;
      if (iVar7 == 0) {
        FUN_00506a7d(1);
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FID_conflict__StringCchCopyW_12(iVar7,uVar1,param_1);
      }
    }
  }
  return puVar4;
}

