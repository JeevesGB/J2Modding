// FUN_005db2d9 at 005db2d9

undefined4 FUN_005db2d9(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_005da4ee();
  if (iVar2 == 0) {
    FUN_005db104();
    return 0;
  }
  iVar2 = (*DAT_00cc74e6)(s_kernel32_dll_00c60120);
  puVar1 = PTR_FUN_00cc74e2;
  if (iVar2 != 0) {
    PTR_FUN_00a11e80 = (undefined *)(*(code *)PTR_FUN_00cc74e2)(iVar2,s_FlsAlloc_00c6c928);
    DAT_00a11e84 = (*(code *)puVar1)(iVar2,s_FlsGetValue_00c6c91c);
    DAT_00a11e88 = (code *)(*(code *)puVar1)(iVar2,s_FlsSetValue_00c6c910);
    DAT_00a11e8c = (*(code *)puVar1)(iVar2,s_FlsFree_00c6c908);
    if (DAT_00a11e84 == 0) {
      DAT_00a11e84 = DAT_00cc750e;
      DAT_00a11e88 = DAT_00cc7516;
      PTR_FUN_00a11e80 = FUN_005db0fb;
      DAT_00a11e8c = DAT_00cc751a;
    }
  }
  DAT_00ae97c8 = (*(code *)PTR_FUN_00a11e80)(&LAB_005db192);
  if (((DAT_00ae97c8 != -1) &&
      (puVar3 = (undefined4 *)FUN_005d9d78(1,0x8c), puVar3 != (undefined4 *)0x0)) &&
     (iVar2 = (*DAT_00a11e88)(DAT_00ae97c8,puVar3), iVar2 != 0)) {
    puVar3[0x15] = &DAT_00ae9b88;
    puVar3[5] = 1;
    uVar4 = (*DAT_00cc7522)();
    puVar3[1] = 0xffffffff;
    *puVar3 = uVar4;
    return 1;
  }
  FUN_005db104();
  return 0;
}

