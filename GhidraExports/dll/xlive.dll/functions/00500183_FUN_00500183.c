// FUN_00500183 at 00500183

bool FUN_00500183(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = DAT_00a6e8e4;
  puVar2 = DAT_00a6e8e0;
  while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)*puVar1;
  }
  iVar4 = strncmp((char *)(puVar2 + 7),"hud.xex",8);
  return iVar4 == 0;
}

