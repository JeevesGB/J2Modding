// FUN_00415809 at 00415809

undefined4 __thiscall FUN_00415809(void *this,int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puStack_10;
  int iStack_c;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x574,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[0x19] = 0;
    puVar3[0xc] = 0;
    *puVar3 = 0;
    puVar3[0x15] = 0;
    puVar3[0x14] = 0;
    puVar3[0x16] = 0;
    puVar3[0xb] = 0;
    puVar3[0xd] = 0;
  }
  piVar2 = (int *)((int)this + 4);
  *piVar2 = (int)puVar3;
  FUN_0042a6cb(piVar2);
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  FUN_0040cb25(pcVar4);
  *(undefined4 *)(*piVar2 + 0x14) = 0;
  *(undefined4 *)(*piVar2 + 0x28) = 0;
  *(undefined4 *)(*piVar2 + 0x10) = 0x42595c29;
  *(undefined4 *)(*piVar2 + 0x24) = 0x42595c29;
  iVar5 = 0;
  puStack_10 = &DAT_00776f3c;
  iStack_c = 0x2e;
  do {
    *(undefined4 *)(iVar5 + 0x6c + *piVar2) = 0;
    puVar3 = (undefined4 *)(iVar5 + 0x70 + *piVar2);
    iVar7 = 6;
    puVar6 = puStack_10;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    puStack_10 = puStack_10 + 0x1f;
    iVar5 = iVar5 + 0x1c;
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  return 1;
}

