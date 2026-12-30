// FUN_00ae00d5 at 00ae00d5

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae00d5(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pcVar2 = _DAT_10006090;
  pcVar1 = _DAT_1000600c;
  if (_DAT_1000a02c == 3) {
    iVar3 = 0;
    if (0 < _DAT_10009dec) {
      puVar4 = (undefined4 *)(_DAT_10009df0 + 0xc);
      do {
        (*pcVar1)(*puVar4,0x100000,0x4000);
        (*pcVar1)(*puVar4,0,0x8000);
        (*pcVar2)(_DAT_1000a028,0,puVar4[1]);
        puVar4 = puVar4 + 5;
        iVar3 = iVar3 + 1;
      } while (iVar3 < _DAT_10009dec);
    }
    (*pcVar2)(_DAT_1000a028,0,_DAT_10009df0);
  }
  else if (_DAT_1000a02c == 2) {
    puVar4 = (undefined4 *)&DAT_10007370;
    do {
      if (puVar4[4] != 0) {
        (*_DAT_1000600c)(puVar4[4],0,0x8000);
      }
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != (undefined4 *)&DAT_10007370);
  }
  (*_DAT_10006000)(_DAT_1000a028);
  return;
}

