// FUN_009b8afc at 009b8afc

byte * __thiscall FUN_009b8afc(short *param_1,byte *param_2,int param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  byte bVar4;
  byte *local_8;
  
  local_8 = param_2;
  iVar1 = param_3 + -1;
  sVar2 = *param_1 + 1;
  bVar4 = 0;
  param_3 = 6;
  do {
    iVar3 = FUN_009b91dd(sVar2 - param_1[2]);
    if (iVar3 != 0) {
      bVar4 = bVar4 | '\x01' << ((byte)param_3 & 0x1f);
    }
    sVar2 = sVar2 + 1;
    if ((param_3 == 0) || (sVar2 == param_1[1])) {
      if ((local_8 == param_2 + iVar1) || (sVar2 == param_1[1])) {
        *local_8 = bVar4 | 0x80;
        return local_8 + (1 - (int)param_2);
      }
      *local_8 = bVar4;
      local_8 = local_8 + 1;
      bVar4 = 0;
      param_3 = 7;
    }
    param_3 = param_3 + -1;
  } while( true );
}

