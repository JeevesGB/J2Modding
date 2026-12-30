// FUN_0053dc60 at 0053dc60

void __thiscall FUN_0053dc60(void *this,char *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)((int)this + 0x7c);
  if (puVar7 != *(undefined4 **)((int)this + 0x80)) {
    do {
      iVar1 = __stricmp((char *)*puVar7,param_1);
      if (iVar1 == 0) {
        return;
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != *(undefined4 **)((int)this + 0x80));
  }
  if (param_1 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    cVar6 = *param_1;
    while (cVar6 != '\0') {
      iVar1 = iVar1 + 1;
      cVar6 = param_1[iVar1];
    }
  }
  piVar2 = FUN_00571db0();
  pcVar3 = (char *)FUN_0056e300(iVar1 + 1,0x10,0,0,piVar2);
  cVar6 = *param_1;
  pcVar4 = pcVar3;
  if (cVar6 != '\0') {
    do {
      *pcVar4 = cVar6;
      cVar6 = pcVar4[(int)(param_1 + (1 - (int)pcVar3))];
      pcVar4 = pcVar4 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar4 = '\0';
  iVar1 = *(int *)((int)this + 0x84);
  if (*(int *)((int)this + 0x80) == *(int *)((int)this + 0x7c) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_00499865(uVar5);
  }
  puVar7 = *(undefined4 **)((int)this + 0x80);
  *(undefined4 **)((int)this + 0x80) = puVar7 + 1;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = pcVar3;
  }
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  return;
}

