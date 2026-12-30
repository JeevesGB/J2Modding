// FUN_006aec7a at 006aec7a

undefined4 __fastcall FUN_006aec7a(void *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined3 extraout_var;
  ushort uVar5;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x1c);
  *(undefined1 *)((int)param_1 + 0x45) = 1;
  FUN_006aa007(puVar1);
  while (*(int *)((int)param_1 + 0x24) != 0) {
    iVar3 = FUN_006aa01b((int)puVar1);
    *(undefined4 *)(iVar3 + 0x10) = 1;
    FUN_006aa00d((int)puVar1);
  }
  if ((*(int *)((int)param_1 + 0x38) == 4) || (*(int *)((int)param_1 + 0x38) == 0x20)) {
    FUN_006aa007(puVar1);
    while (*(int *)((int)param_1 + 0x24) != 0) {
      iVar3 = 0;
      pvVar4 = (void *)FUN_006aa01b((int)puVar1);
      pvVar4 = FUN_006a9db3(pvVar4,iVar3);
      if (*(char *)((int)pvVar4 + 8) != '\0') {
        return 0;
      }
      FUN_006aa00d((int)puVar1);
    }
  }
  iVar3 = *(int *)((int)param_1 + 0x30);
  *(int *)((int)param_1 + 0x2c) = iVar3;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  iVar3 = *(int *)(iVar3 + 0x38);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  iVar3 = *(int *)((int)param_1 + 0x2c);
  iVar3 = FUN_006ae69a(param_1,*(undefined4 *)(iVar3 + 0x74),*(undefined4 *)(iVar3 + 0x48),
                       *(undefined4 *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x3c));
  if (iVar3 == 0) {
    FUN_006a9f13((int)param_1,-0x18c);
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    *(undefined4 *)((int)param_1 + 0x10) = 2;
  }
  else {
    FUN_006ae253(param_1,0);
    FUN_006ae420(param_1,3);
    uVar5 = 1;
    pvVar4 = (void *)FUN_006a8793();
    bVar2 = FUN_006a8a51(pvVar4,uVar5);
    *(uint *)((int)param_1 + 0x10) =
         (-(uint)(CONCAT31(extraout_var,bVar2) != 0) & 0xffffffed) + 0x15;
  }
  return 0;
}

