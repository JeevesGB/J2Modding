// FUN_005086f1 at 005086f1

undefined4 __thiscall
FUN_005086f1(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
            int param_6)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = param_2;
  param_1[8] = param_5;
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (param_3 <= param_4) {
    uVar1 = (param_4 - param_3) + 1;
    iVar5 = (uVar1 >> 5) + 1;
    if ((uVar1 < 0x3fffffff) && (iVar5 != 0)) {
      param_1[4] = 0;
      if (param_6 != 0) {
        pvVar2 = (void *)FUN_005431f1(iVar5 * 4,0x66746f4e);
        param_1[4] = pvVar2;
        if (pvVar2 != (void *)0x0) {
          memset(pvVar2,0,iVar5 * 4);
        }
      }
      uVar3 = FUN_005431f1(iVar5 * 4,0x66746f4e);
      param_1[3] = uVar3;
      iVar4 = FUN_005431f1(uVar1 * 4,0x66746f4e);
      pvVar2 = (void *)param_1[3];
      param_1[6] = iVar4;
      if (pvVar2 != (void *)0x0) {
        if (iVar4 != 0) {
          memset(pvVar2,0,iVar5 * 4);
          param_1[5] = iVar5;
          return 1;
        }
        if (pvVar2 != (void *)0x0) {
          FUN_005430c2(pvVar2);
          param_1[3] = 0;
        }
      }
      if (param_1[4] != 0) {
        FUN_005430c2(param_1[4]);
        param_1[4] = 0;
      }
      if (param_1[6] != 0) {
        FUN_005430c2(param_1[6]);
        param_1[6] = 0;
      }
    }
  }
  return 0;
}

