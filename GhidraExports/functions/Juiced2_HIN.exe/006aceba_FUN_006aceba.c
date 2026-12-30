// FUN_006aceba at 006aceba

undefined4 __fastcall FUN_006aceba(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  
  bVar2 = FUN_006abe42(DAT_00796c70 + 0x2c);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0xfffffd48;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar5 = 0xfffffc1a;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    FUN_006aa007(puVar1);
    while( true ) {
      pvVar4 = (void *)FUN_006aa01b((int)puVar1);
      if (pvVar4 == (void *)0x0) break;
      uVar3 = FUN_006aa23e((int)pvVar4);
      if (uVar3 != 0) {
        FUN_006aa8cb(pvVar4);
      }
      FUN_006aa00d((int)puVar1);
    }
    uVar5 = 0;
  }
  FUN_006abe55(DAT_00796c70 + 0x2c);
  return uVar5;
}

