// FUN_00b86a98 at 00b86a98

int FUN_00b86a98(short *param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == (short *)0x0) {
    iVar2 = 0;
  }
  else {
    local_8 = param_1;
    local_c = param_1;
    while (*local_c != 0) {
      psVar3 = (short *)FUN_00b86b18(local_c);
      if (((*local_c == 0x5c) || (*local_c == 0x2f)) ||
         (sVar1 = *local_c, local_c = psVar3, sVar1 == 0x3a)) {
        local_c = psVar3;
        local_8 = psVar3;
      }
    }
    iVar2 = (int)local_8 - (int)param_1 >> 1;
  }
  return iVar2;
}

