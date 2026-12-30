// FUN_004156d7 at 004156d7

byte FUN_004156d7(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 local_8;
  
  iVar1 = __strnicmp(param_1,(char *)&PTR_s_9_00718918,3);
  if (iVar1 == 0) {
    bVar4 = (param_1[3] + '\x10') * '\x04' | 2;
  }
  else {
    iVar2 = __strnicmp(param_1,"Character",9);
    iVar1 = DAT_007a14dc;
    if (iVar2 == 0) {
      bVar4 = (param_1[9] + '\x10') * '\x04' | 1;
    }
    else {
      uVar5 = DAT_007a14e0 - DAT_007a14dc >> 2;
      bVar4 = 0;
      if (uVar5 != 0) {
        uVar3 = 0;
        do {
          iVar2 = FUN_005702b0(*(char **)(iVar1 + uVar3 * 4));
          if (iVar2 == 0) break;
          bVar4 = bVar4 + 4;
          uVar3 = (uint)(bVar4 >> 2);
        } while (uVar3 < uVar5);
      }
      if (bVar4 >> 2 == uVar5) {
        local_8 = 0;
        FUN_0040cb25(param_1);
        FUN_0042a6cb(&local_8);
      }
    }
  }
  return bVar4;
}

