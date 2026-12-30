// FUN_005513a0 at 005513a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_005513a0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int unaff_ESI;
  char *pcVar2;
  char acStack_14 [20];
  
  iVar1 = *(int *)(unaff_ESI + 0xb8);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar1 + 0x164));
    }
    if (*(int *)(iVar1 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar1 + 0x160) + 0x10))(iVar1);
    }
    *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  }
  *(int *)(unaff_ESI + 0x170) = *(int *)(unaff_ESI + 0x170) + 1;
  if (0x270e < *(uint *)(unaff_ESI + 0x170)) {
    *(undefined4 *)(unaff_ESI + 0x170) = 1;
  }
  _DAT_00780f64 = param_5;
  _DAT_00780f50 = param_1;
  _DAT_00780f68 = 0;
  _DAT_00780f6c = 0;
  _DAT_00780f70 = 0;
  _DAT_00780f74 = param_6;
  iVar1 = param_2[1] - *param_2 >> 1;
  if ((iVar1 == 0) || (iVar1 - 1U < 0x80)) {
    pcVar2 = "msgbox_small";
  }
  else {
    pcVar2 = "msgbox";
  }
  FUN_00570730(param_6,acStack_14,pcVar2);
  iVar1 = FUN_00550d70(unaff_ESI,param_1);
  *(int *)(unaff_ESI + 0xb8) = iVar1;
  if (iVar1 != 0) {
    *(undefined ***)(iVar1 + 0x160) = &PTR_vftable_00780f44;
    FUN_00552e00(0x780f44);
    *(undefined4 *)(unaff_ESI + 0xbc) = 0;
    return *(undefined4 *)(unaff_ESI + 0x170);
  }
  return 0;
}

