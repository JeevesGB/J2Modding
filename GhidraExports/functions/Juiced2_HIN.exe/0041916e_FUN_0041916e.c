// FUN_0041916e at 0041916e

void FUN_0041916e(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = in_EAX;
  if (0 < *in_EAX) {
    do {
      iVar1 = piVar2[1];
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *in_EAX);
  }
  return;
}

