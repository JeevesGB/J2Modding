// FUN_00919d87 at 00919d87

undefined4 __thiscall
FUN_00919d87(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            short *param_5,undefined4 param_6,undefined4 *param_7,undefined4 *param_8)

{
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  
  *param_4 = 0;
  *param_5 = 0;
  *param_8 = 0;
  param_8[1] = 0;
  iVar4 = 0;
  param_8[2] = 0;
  param_8[3] = 0;
  *param_7 = 0;
  if (0 < (int)param_1[1]) {
    psVar1 = (short *)*param_1;
    psVar3 = psVar1;
    do {
      if (*psVar3 == (short)param_3) {
        if (*(code **)(psVar1 + iVar4 * 6 + 2) == (code *)0x0) {
          return 0x80004005;
        }
        uVar2 = (**(code **)(psVar1 + iVar4 * 6 + 2))
                          (param_2,param_3,*(undefined4 *)(psVar1 + iVar4 * 6 + 4),param_4,param_5,
                           param_6,param_7,param_8);
        if (*param_5 != 0) {
          return uVar2;
        }
        return 0x80070057;
      }
      iVar4 = iVar4 + 1;
      psVar3 = psVar3 + 6;
    } while (iVar4 < (int)param_1[1]);
  }
  return 0;
}

