// FUN_00524444 at 00524444

void __thiscall FUN_00524444(void *this,int *param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)this;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(int *)(iVar2 + 0x10) < *param_1) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 == iVar1) || (*param_1 < *(int *)(iVar4 + 0x10))) {
    iVar4 = iVar1;
  }
  *in_EAX = iVar4;
  return;
}

