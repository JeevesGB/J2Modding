// FUN_009bbf64 at 009bbf64

uint __fastcall FUN_009bbf64(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (*(int *)(param_1 + uVar2 * 4) == 2) {
    iVar3 = uVar2 - 1;
    *(int *)(param_1 + 0x40) = iVar3;
    if (*(int *)(param_1 + iVar3 * 4) == 3) {
      *(undefined4 *)(param_1 + iVar3 * 4) = 2;
    }
    uVar2 = FUN_009bbbd0(&DAT_0048cadc);
    return uVar2;
  }
  piVar1 = (int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + uVar2 * 4) = 4;
  if (*piVar1 == 0) goto LAB_009bbf9e;
  if (*(int *)(param_1 + 0x48) == 0) {
    uVar2 = 0;
    if (*(code **)(param_1 + 0x50) == (code *)0x0) goto LAB_009bbf9e;
    uVar2 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar1,param_1 + 0x48);
    if ((char)uVar2 == '\0') goto LAB_009bbf9e;
  }
  *(undefined1 *)*piVar1 = 0;
LAB_009bbf9e:
  return uVar2 & 0xffffff00;
}

