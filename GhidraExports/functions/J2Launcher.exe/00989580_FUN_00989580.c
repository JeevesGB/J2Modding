// FUN_00989580 at 00989580

uint FUN_00989580(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  uVar2 = 0xffffffff;
  iVar3 = 0;
  if (param_1 != 0) {
    do {
      if ((((param_3 != 0) && (1 < uVar1)) && (*(char *)((uVar1 - 2) + param_2) == -1)) &&
         (*(char *)((uVar1 - 1) + param_2) == '\x15')) {
        iVar3 = 4;
      }
      if (iVar3 == 0) {
        uVar2 = uVar2 >> 8 ^
                *(uint *)(&DAT_00c5c880 + ((*(byte *)(uVar1 + param_2) ^ uVar2) & 0xff) * 4);
      }
      else {
        iVar3 = iVar3 + -1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_1);
  }
  return ~uVar2;
}

