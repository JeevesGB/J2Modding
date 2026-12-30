// __tzset_lk at 00aff3dc

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00aff566) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset_lk
   
   Library: Visual Studio 2003 Release */

void __tzset_lk(void)

{
  char cVar1;
  char cVar2;
  char *_Str1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  char *_Str;
  int local_20 [3];
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0041d8c0;
  uStack_c = 0xaff3e8;
  __lock(7);
  local_8 = (undefined *)0x0;
  DAT_00423eec = 0;
  DAT_00421f1c = 0xffffffff;
  DAT_00421f10 = 0xffffffff;
  _Str1 = (char *)__getenv_lk(&DAT_0041d8bc);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00423ef0 != (char *)0x0) {
      _free(DAT_00423ef0);
      DAT_00423ef0 = (char *)0x0;
    }
    iVar3 = FUN_00616416(&DAT_00423e40);
    if (iVar3 != -1) {
      DAT_00423eec = 1;
      _DAT_00421e78 = 0x6224b654;
      DAT_00421e7c = 1;
      _DAT_00421e80 = 0xeb906624;
      iVar3 = FUN_00483cad(0x4ac9da9,0,&DAT_00423e44,0xffffffff,&DAT_c96e7b2b,0x3f,0,local_20);
      if ((iVar3 == 0) || (local_20[0] != 0)) {
        DAT_c96e7b2b = 0;
      }
      else {
        DAT_c96e7b6a = 0;
      }
      iVar3 = FUN_00483cad(0x4ac9da9,0,&DAT_00423e98,0xffffffff,&DAT_a927e6d9,0x3f,0,local_20);
      if ((iVar3 == 0) || (local_20[0] != 0)) {
        DAT_a927e6d9 = 0;
      }
      else {
        DAT_a927e718 = 0;
      }
    }
  }
  else {
    if (DAT_00423ef0 != (char *)0x0) {
      iVar3 = _strcmp(_Str1,DAT_00423ef0);
      if (iVar3 == 0) goto LAB_00aff5e0;
      if (DAT_00423ef0 != (char *)0x0) {
        _free(DAT_00423ef0);
      }
    }
    sVar4 = _strlen(_Str1);
    DAT_00423ef0 = _malloc(sVar4 + 1);
    if (DAT_00423ef0 != (char *)0x0) {
      FUN_00af6704(DAT_00423ef0,_Str1);
      local_8 = (undefined *)0xffffffff;
      FUN_00aff5f7();
      _strncpy(&DAT_c96e7b2b,_Str1,3);
      DAT_c96e7b2e = 0;
      _Str = _Str1 + 3;
      cVar1 = *_Str;
      if (cVar1 == '-') {
        _Str = _Str1 + 4;
      }
      lVar5 = _atol(_Str);
      _DAT_00421e78 = lVar5 * 0xe10;
      for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar5 = _atol(_Str);
        _DAT_00421e78 = _DAT_00421e78 + lVar5 * 0x3c;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
        if (*_Str == ':') {
          _Str = _Str + 1;
          lVar5 = _atol(_Str);
          _DAT_00421e78 = _DAT_00421e78 + lVar5;
          for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
          }
        }
      }
      if (cVar1 == '-') {
        _DAT_00421e78 = -_DAT_00421e78;
      }
      DAT_00421e7c = (int)*_Str;
      if (DAT_00421e7c != 0) {
        _strncpy(&DAT_a927e6d9,_Str,3);
        DAT_a927e6dc = 0;
        return;
      }
      DAT_a927e6d9 = 0;
      return;
    }
  }
LAB_00aff5e0:
  __local_unwind2(local_14,0xffffffff);
  return;
}

