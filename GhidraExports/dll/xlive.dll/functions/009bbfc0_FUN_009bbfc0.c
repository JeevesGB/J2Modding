// FUN_009bbfc0 at 009bbfc0

uint __fastcall FUN_009bbfc0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (uVar2 == 0) {
    uVar2 = FUN_009bbbd0(&DAT_004365b0);
    return uVar2;
  }
  piVar1 = (int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + uVar2 * 4) = 4;
  if (*piVar1 == 0) goto LAB_009bbff8;
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar2 = 0;
    if (*(code **)(param_1 + 0x50) == (code *)0x0) goto LAB_009bbff8;
    uVar2 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar1,param_1 + 0x48);
    if ((char)uVar2 == '\0') goto LAB_009bbff8;
  }
  *(undefined1 *)*piVar1 = 0;
LAB_009bbff8:
  return uVar2 & 0xffffff00;
}

