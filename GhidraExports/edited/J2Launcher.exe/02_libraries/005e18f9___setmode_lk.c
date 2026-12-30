// __setmode_lk at 005e18f9

/* Library Function - Single Match
    __setmode_lk
   
   Library: Visual Studio 2003 Release */

int __setmode_lk(uint param_1,int param_2)

{
  undefined **ppuVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  
  ppuVar1 = &PTR_DAT_00ad40c0 + ((int)param_1 >> 5);
  iVar4 = (param_1 & 0x1f) * 0x24;
  bVar2 = (*ppuVar1)[iVar4 + 4];
  if (param_2 == 0x8000) {
    (*ppuVar1)[iVar4 + 4] = (*ppuVar1)[iVar4 + 4] & 0x7f;
  }
  else {
    if (param_2 != 0x4000) {
      puVar3 = (undefined4 *)FUN_005dcc34();
      *puVar3 = 0x16;
      return -1;
    }
    (*ppuVar1)[iVar4 + 4] = (*ppuVar1)[iVar4 + 4] | 0x80;
  }
  return (-(uint)((bVar2 & 0x80) != 0) & 0xffffc000) + 0x8000;
}

