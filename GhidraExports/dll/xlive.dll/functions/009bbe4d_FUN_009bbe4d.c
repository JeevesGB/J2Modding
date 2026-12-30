// FUN_009bbe4d at 009bbe4d

uint __fastcall FUN_009bbe4d(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x40);
  if ((*(int *)(param_1 + uVar3 * 4) != 2) && (uVar1 = uVar3 + 1, uVar1 < 0x10)) {
    *(uint *)(param_1 + 0x40) = uVar1;
    *(undefined4 *)(param_1 + uVar1 * 4) = 2;
    uVar3 = FUN_009bbbd0(&DAT_0048cae0);
    return uVar3;
  }
  piVar2 = (int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + uVar3 * 4) = 4;
  if (*piVar2 == 0) goto LAB_009bbea4;
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar3 = 0;
    if (*(code **)(param_1 + 0x50) == (code *)0x0) goto LAB_009bbea4;
    uVar3 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar2,param_1 + 0x48);
    if ((char)uVar3 == '\0') goto LAB_009bbea4;
  }
  *(undefined1 *)*piVar2 = 0;
LAB_009bbea4:
  return uVar3 & 0xffffff00;
}

