// FUN_0047f0c6 at 0047f0c6

void FUN_0047f0c6(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0047f754(uVar3);
  }
  piVar2 = (int *)in_EAX[1];
  in_EAX[1] = (int)(piVar2 + 1);
  if ((piVar2 != (int *)0x0) && (iVar1 = *param_1, *piVar2 = iVar1, iVar1 != 0)) {
    FUN_0056f0c0();
  }
  return;
}

