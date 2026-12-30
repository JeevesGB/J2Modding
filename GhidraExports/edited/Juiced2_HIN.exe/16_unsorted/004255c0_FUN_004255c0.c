// FUN_004255c0 at 004255c0

undefined4 __thiscall FUN_004255c0(void *this,int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  
  pcVar3 = _strrchr((char *)((int)this + 0x250),0x5c);
  pcVar3 = pcVar3 + 1;
  iVar8 = ((int)this + 4) - (int)pcVar3;
  do {
    cVar2 = *pcVar3;
    pcVar3[iVar8] = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar3 = _strrchr((char *)((int)this + 4),0x2e);
  *pcVar3 = '\0';
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = (char *)((int)this + 0x24);
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar3 = cVar2;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  __strupr((char *)((int)this + 0x24));
  *(undefined1 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  puVar9 = &DAT_007756ec;
  puVar5 = (undefined4 *)((int)this + 0x1e0);
  param_1 = (int *)&DAT_00000004;
  do {
    puVar5[-1] = 0;
    iVar8 = 6;
    puVar6 = puVar9;
    puVar7 = puVar5;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      *puVar7 = uVar1;
      puVar7 = puVar7 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    puVar5 = puVar5 + 7;
    puVar9 = puVar9 + 0x1f;
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  return 1;
}

