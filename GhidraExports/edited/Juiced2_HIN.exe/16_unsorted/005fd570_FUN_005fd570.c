// FUN_005fd570 at 005fd570

undefined * __fastcall FUN_005fd570(undefined4 param_1,undefined4 param_2,void *param_3,int param_4)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  if (in_EAX == 0x10) {
    iVar4 = 0x50;
  }
  else {
    iVar4 = param_4;
    if (in_EAX == 0x20) {
      iVar4 = 0x4b;
    }
  }
  (**(code **)(**(int **)(DAT_007d472c + 0x79c) + 0x30))
            (*(int **)(DAT_007d472c + 0x79c),DAT_007a0d54,DAT_00781030,DAT_0079c7d8,param_2,iVar4);
  iVar2 = 0;
  piVar1 = &DAT_007afd50;
  do {
    if (((piVar1[1] != 0) && (*piVar1 == param_4)) && ((void *)piVar1[-1] == param_3)) {
      (&DAT_007afd54)[iVar2 * 6] = (&DAT_007afd54)[iVar2 * 6] + 1;
      return &DAT_007afd48 + iVar2 * 0x18;
    }
    piVar1 = piVar1 + 6;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x7afde0);
  iVar2 = 0;
  piVar1 = &DAT_007afd54;
  do {
    if (*piVar1 == 0) {
      puVar3 = &DAT_007afd48 + iVar2 * 0x18;
      goto LAB_005fd604;
    }
    piVar1 = piVar1 + 6;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x7afde4);
  puVar3 = (undefined *)0x0;
LAB_005fd604:
  FUN_005fd3b0(param_3,(int *)(DAT_007d472c + 0x7a0),iVar4);
  return puVar3;
}

