// FUN_007c5ee4 at 007c5ee4

undefined4 FUN_007c5ee4(char *param_1,void *param_2)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  
  sVar3 = _strlen(param_1);
  sVar4 = _strlen(param_1);
  iVar6 = 0;
  _memset(param_2,0,(sVar4 >> 1) + 1);
  if (0 < (int)sVar3) {
    do {
      iVar5 = _toupper((int)param_1[iVar6]);
      cVar1 = FUN_005da430(s_0123456789ABCDEF_00c61140,iVar5);
      iVar5 = _toupper((int)param_1[iVar6 + 1]);
      cVar2 = FUN_005da430(s_0123456789ABCDEF_00c61140,iVar5);
      iVar5 = iVar6 / 2;
      iVar6 = iVar6 + 2;
      *(char *)(iVar5 + (int)param_2) = cVar2 + cVar1 * '\x10' + -0x40;
    } while (iVar6 < (int)sVar3);
  }
  return 0;
}

