// FUN_004995a2 at 004995a2

void __fastcall FUN_004995a2(int *param_1)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *param_1;
  iVar1 = param_1[2];
  if (param_1[1] == iVar1 * 0x1c + iVar4) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_0049940b(uVar2);
  }
  piVar3 = (int *)param_1[1];
  iVar4 = ((in_EAX - iVar4) / 0x1c) * 0x1c;
  while (piVar3 = piVar3 + -7, (int *)(*param_1 + iVar4) <= piVar3) {
    if (piVar3 != (int *)0xffffffe4) {
      FUN_00499685();
    }
    (**(code **)(*piVar3 + 4))(0);
  }
  if (*param_1 + iVar4 != 0) {
    FUN_00499685();
  }
  param_1[1] = param_1[1] + 0x1c;
  return;
}

