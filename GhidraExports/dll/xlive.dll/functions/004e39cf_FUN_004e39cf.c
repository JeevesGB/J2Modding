// FUN_004e39cf at 004e39cf

void FUN_004e39cf(byte param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = param_3;
  iVar2 = FUN_004e3504(param_3);
  if (iVar2 < 0) {
    return;
  }
  if ((*pbVar1 & 0x3f) == 0x3f) {
    return;
  }
  if ((char)*pbVar1 < '\0') {
    iVar2 = FUN_00982a27(&param_3);
    if (iVar2 < 0) {
      return;
    }
    iVar2 = FUN_00984c2a(param_3,&param_2);
    if (iVar2 < 0) {
      return;
    }
    iVar2 = FUN_004e391d(*pbVar1 & 0x3f,param_1 & 3,param_2,0,param_2,0,0);
    if (iVar2 < 0) {
      return;
    }
  }
  iVar2 = FUN_0098676a(*pbVar1 & 0x3f,&param_3);
  if (-1 < iVar2) {
    *param_4 = *(undefined4 *)(param_3 + 8);
  }
  return;
}

