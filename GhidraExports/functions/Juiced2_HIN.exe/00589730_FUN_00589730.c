// FUN_00589730 at 00589730

void __thiscall FUN_00589730(void *this,ushort *param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)this;
  iVar2 = *(int *)(iVar4 + 4);
  iVar5 = iVar4;
  if (iVar2 != 0) {
    iVar3 = iVar2;
    do {
      if (*param_1 < *(ushort *)(iVar3 + 0x10)) {
        iVar1 = *(int *)(iVar3 + 8);
        iVar5 = iVar3;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0xc);
      }
      iVar3 = iVar1;
    } while (iVar1 != 0);
  }
  if (iVar2 != 0) {
    do {
      if (*(ushort *)(iVar2 + 0x10) < *param_1) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  *in_EAX = iVar4;
  in_EAX[1] = iVar5;
  return;
}

