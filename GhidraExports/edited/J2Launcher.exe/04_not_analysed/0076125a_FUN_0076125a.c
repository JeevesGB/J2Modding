// FUN_0076125a at 0076125a

undefined1 * FUN_0076125a(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_404 [1024];
  
  FUN_0061e684(&DAT_00b11528);
  FUN_005d8620(local_404,param_1);
  uVar1 = FUN_0061e48a();
  FUN_005d8630(local_404,uVar1);
  if (param_2 == '\0') {
    puVar2 = (undefined1 *)FUN_0061e495(local_404);
  }
  else {
    puVar2 = (undefined1 *)FUN_0061e51a(local_404);
  }
  puVar3 = &DAT_00c600fd;
  if (puVar2 != (undefined1 *)0x0) {
    puVar3 = puVar2;
  }
  FUN_0061e618();
  return puVar3;
}

