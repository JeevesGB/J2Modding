// FUN_007c4536 at 007c4536

int FUN_007c4536(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *in_EAX;
  size_t sVar1;
  undefined1 *puVar2;
  int local_8;
  
  local_8 = 0;
  sVar1 = _strlen(param_1);
  FUN_005d8620(param_3,&DAT_00c600fd);
  puVar2 = (undefined1 *)FUN_005d89e0();
  while( true ) {
    if (puVar2 == (undefined1 *)0x0) break;
    *puVar2 = 0;
    FUN_005d8630(param_3,in_EAX);
    FUN_005d8630(param_3,param_2);
    local_8 = local_8 + 1;
    in_EAX = puVar2 + sVar1;
    puVar2 = (undefined1 *)FUN_005d89e0(in_EAX,param_1);
  }
  FUN_005d8630(param_3,in_EAX);
  return local_8;
}

