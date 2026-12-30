// FUN_006aad07 at 006aad07

undefined4 __fastcall FUN_006aad07(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined3 extraout_var;
  void *pvVar3;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  bVar2 = FUN_006abe42(param_1 + 0x2c);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0xfffffd48;
  }
  puVar1 = (undefined4 *)(param_1 + 0x14);
  do {
    FUN_006aa007(puVar1);
    while( true ) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        FUN_006abe55(param_1 + 0x2c);
        return 0;
      }
      pvVar3 = (void *)FUN_006aa01b((int)puVar1);
      if ((*(int *)((int)pvVar3 + 0x14) != 0x65) && (*(int *)((int)pvVar3 + 0x14) != 0x73)) break;
      FUN_006aa00d((int)puVar1);
    }
    FUN_006aa890(pvVar3);
  } while( true );
}

