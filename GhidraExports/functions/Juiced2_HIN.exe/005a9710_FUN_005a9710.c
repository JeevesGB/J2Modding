// FUN_005a9710 at 005a9710

undefined4 __thiscall FUN_005a9710(void *this,int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x450,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005ab7a0();
  }
  if (*(int *)((int)this + 8) == 0) {
    *(int *)((int)this + 8) = iVar3;
  }
  else {
    FUN_005ab020();
  }
  iVar4 = (**(code **)(*param_1 + 0x10))();
  if (iVar4 == 0) {
    pcVar5 = (char *)(**(code **)(*param_1 + 4))();
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if ((uint)((int)pcVar6 - (int)(pcVar5 + 1)) < 0x20) {
      iVar4 = iVar3 - (int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar4] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  *(undefined4 *)(iVar3 + 0x17c) = 0x43000000;
  *(undefined4 *)(iVar3 + 0x16c) = 0;
  *(undefined4 *)(iVar3 + 0x15c) = 0;
  *(undefined4 *)(iVar3 + 0x174) = 0;
  *(undefined4 *)(iVar3 + 0x178) = 0xc3000000;
  *(undefined4 *)(iVar3 + 0x1d4) = 0;
  *(undefined4 *)(iVar3 + 0x170) = 1;
  iVar4 = *(int *)((int)this + 4);
  *(int *)(iVar4 + 8 + *(int *)(iVar4 + 0x60) * 4) = iVar3;
  iVar3 = *(int *)(iVar4 + 0x60);
  *(int *)(iVar4 + 0x60) = iVar3 + 1;
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 8 + iVar3 * 4);
  *(undefined4 *)(iVar4 + 100) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  return 1;
}

