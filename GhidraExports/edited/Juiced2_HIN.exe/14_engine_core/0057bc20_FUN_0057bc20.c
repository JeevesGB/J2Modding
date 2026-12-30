// FUN_0057bc20 at 0057bc20

void FUN_0057bc20(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  uint unaff_EDI;
  int local_10 [3];
  
  iVar1 = *(int *)(in_EAX + 0x44);
  iVar3 = iVar1;
  iVar2 = *(int *)(iVar1 + 4);
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0x10) < unaff_EDI) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar3 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
  }
  if ((iVar3 == iVar1) || (unaff_EDI < *(uint *)(iVar3 + 0x10))) {
    iVar3 = iVar1;
  }
  if (iVar3 == iVar1) {
    FUN_0057c1d0((int *)(in_EAX + 0x44),local_10,(uint *)&stack0xffffffe8);
    return;
  }
  *(undefined4 *)(iVar3 + 0x14) = param_1;
  return;
}

