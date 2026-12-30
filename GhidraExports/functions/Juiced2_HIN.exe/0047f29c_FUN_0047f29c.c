// FUN_0047f29c at 0047f29c

void FUN_0047f29c(uint *param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(DAT_007a5fe0 + 4) != 0) {
    iVar1 = *(int *)(DAT_007a5fe0 + 4);
    iVar3 = DAT_007a5fe0;
    do {
      if (*(uint *)(iVar1 + 0x10) < *param_1) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((iVar3 != DAT_007a5fe0) && (*(uint *)(iVar3 + 0x10) <= *param_1)) goto LAB_0047f2d1;
  }
  iVar3 = DAT_007a5fe0;
LAB_0047f2d1:
  *in_EAX = iVar3;
  return;
}

