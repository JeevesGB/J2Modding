// FUN_0057ca10 at 0057ca10

void FUN_0057ca10(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EDI;
  
  uVar2 = in_EAX[-1] & 0x7fffffff;
  uVar3 = uVar2 >> 2;
  if (0x1f < uVar3) {
    uVar3 = (uVar2 >> 10) + 0x20;
    uVar4 = 0x3f;
    if (0x3f < uVar3) goto LAB_0057ca38;
  }
  uVar4 = uVar3;
LAB_0057ca38:
  *in_EAX = 0;
  iVar1 = *(int *)(unaff_EDI + uVar4 * 4);
  in_EAX[1] = iVar1;
  while ((iVar1 != 0 && (iVar1 = in_EAX[1], (*(uint *)(iVar1 + -4) & 0x7fffffff) < uVar2))) {
    *in_EAX = iVar1;
    iVar1 = *(int *)(iVar1 + 4);
    in_EAX[1] = iVar1;
  }
  if ((undefined4 *)in_EAX[1] != (undefined4 *)0x0) {
    *(undefined4 *)in_EAX[1] = in_EAX;
  }
  if ((*in_EAX == 0) || (*(int **)(*in_EAX + 4) = in_EAX, *in_EAX == 0)) {
    *(int **)(unaff_EDI + uVar4 * 4) = in_EAX;
  }
  *(int *)(unaff_EDI + 0x110) = *(int *)(unaff_EDI + 0x110) + 1;
  return;
}

