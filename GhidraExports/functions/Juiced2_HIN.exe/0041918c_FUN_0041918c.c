// FUN_0041918c at 0041918c

int FUN_0041918c(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0;
  iVar4 = 0;
  piVar2 = in_EAX;
  if (0 < *in_EAX) {
    do {
      iVar5 = piVar2[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 0)) goto LAB_004191bc;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < *in_EAX);
  }
  in_EAX[0x43] = 1;
  in_EAX = (int *)FUN_0041916e();
LAB_004191bc:
  iVar4 = *in_EAX;
  iVar5 = iVar4;
  piVar2 = in_EAX;
  if (0 < iVar4) {
    do {
      iVar1 = piVar2[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) {
        uVar3 = uVar3 + 1;
      }
      iVar5 = iVar5 + -1;
      piVar2 = piVar2 + 1;
    } while (iVar5 != 0);
    if (1 < uVar3) {
      in_EAX[0x44] = 1;
    }
  }
  iVar5 = 0;
  piVar2 = in_EAX;
  if (0 < iVar4) {
    do {
      iVar1 = piVar2[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 0)) {
        *(undefined4 *)(in_EAX[iVar5 + 1] + 0x28) = 1;
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar5 < iVar4);
  }
  return 0;
}

