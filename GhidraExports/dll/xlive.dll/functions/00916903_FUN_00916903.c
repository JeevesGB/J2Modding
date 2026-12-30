// FUN_00916903 at 00916903

void __thiscall FUN_00916903(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0x18) = param_2;
  if (param_3 < 1) {
    if (((-1 < param_3) || (iVar2 = *(int *)(param_1 + 0x54), iVar2 == 0)) ||
       (iVar1 = param_2 / iVar2, param_2 % iVar2 == 0)) goto LAB_0091693c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x54);
    if ((iVar2 == 0) || (param_2 % iVar2 == 0)) goto LAB_0091693c;
    iVar1 = param_2 / iVar2 + 1;
  }
  *(int *)(param_1 + 0x18) = iVar1 * iVar2;
LAB_0091693c:
  if (*(int *)(param_1 + 0x18) < 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) < *(int *)(param_1 + 0x18)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x1c);
  }
  return;
}

