// FUN_006ac2b3 at 006ac2b3

undefined4 __fastcall FUN_006ac2b3(void *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00796bd4 == 0) {
    return 0;
  }
  iVar4 = *(int *)((int)param_1 + 0x10);
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined4 *)((int)param_1 + 4) = 0;
  if (iVar4 == 1) {
    puVar1 = _malloc(0x84);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_006b1034(puVar1);
    }
    if (puVar1 != (undefined4 *)0x0) {
      iVar4 = FUN_006a8793();
      if (iVar4 == 0) {
        FUN_006a9f13((int)param_1,-200);
        return 0;
      }
      iVar3 = FUN_006b1823(puVar1,param_1,*(char **)((int)param_1 + 0x38),*(u_long *)(iVar4 + 0x3c),
                           *(u_long *)(iVar4 + 0x40),(uint)*(ushort *)(iVar4 + 0x44));
      if (iVar3 == 0) {
        iVar3 = FUN_006aa807(puVar1);
        if (iVar3 == 0) {
          *(undefined4 *)((int)param_1 + 0x10) = 0xf;
          *(undefined4 *)(iVar4 + 0x10) = 0xf;
          return 1;
        }
        FUN_006a9f13((int)param_1,iVar3);
      }
      goto LAB_006ac418;
    }
LAB_006ac309:
    iVar4 = -99;
  }
  else {
    if (iVar4 == 2) {
      puVar1 = (undefined4 *)((int)param_1 + 0x3c);
      FUN_006aa007(puVar1);
      while (*(int *)((int)param_1 + 0x44) != 0) {
        piVar2 = (int *)FUN_006aa01b((int)puVar1);
        (**(code **)(*piVar2 + 0xc))();
        FUN_006aa00d((int)puVar1);
      }
      return 1;
    }
    if (iVar4 != 0x11) {
      return 1;
    }
    puVar1 = _malloc(0x48);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = FUN_006b1b6c(puVar1);
    }
    if (puVar1 == (undefined4 *)0x0) goto LAB_006ac309;
    iVar4 = FUN_006a8793();
    iVar4 = FUN_006b1cf7(puVar1,param_1,*(char **)((int)param_1 + 0x38),*(u_long *)(iVar4 + 0x3c),
                         *(u_long *)(iVar4 + 0x40),(uint)*(ushort *)(iVar4 + 0x44));
    if (iVar4 == 0) {
      FUN_006abf33((int)param_1);
      iVar4 = FUN_006aa807(puVar1);
      if (iVar4 == 0) {
        *(undefined4 *)((int)param_1 + 0x10) = 0x10;
        return 1;
      }
    }
    iVar4 = -0x129;
  }
  FUN_006a9f13((int)param_1,iVar4);
LAB_006ac418:
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  return 0;
}

