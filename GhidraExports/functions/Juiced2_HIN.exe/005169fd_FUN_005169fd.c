// FUN_005169fd at 005169fd

undefined4 * FUN_005169fd(uint param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_005169e2();
  piVar2 = FUN_00571db0();
  iVar5 = 0;
  puVar3 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0;
  }
  iVar4 = *piVar1;
  if (0 < (int)(piVar1[1] - iVar4 & 0xfffffffcU)) {
    do {
      if ((*(uint *)**(undefined4 **)(iVar4 + iVar5 * 4) >> 8 & 0x7f) == param_1) {
        FUN_0045eb8b();
      }
      iVar4 = *piVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < piVar1[1] - iVar4 >> 2);
  }
  return puVar3;
}

