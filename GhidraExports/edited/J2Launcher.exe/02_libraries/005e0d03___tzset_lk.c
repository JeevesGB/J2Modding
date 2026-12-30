// __tzset_lk at 005e0d03

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __tzset_lk
   
   Library: Visual Studio 2003 Release */

void __tzset_lk(void)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  char *_Str1;
  int iVar5;
  size_t sVar6;
  long lVar7;
  char *_Str;
  int local_20 [3];
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6d9d8;
  uStack_c = 0x5e0d0f;
  __lock(7);
  uVar3 = DAT_00a1206c;
  local_8 = (undefined *)0x0;
  DAT_00a1217c = 0;
  DAT_00ae9f14 = 0xffffffff;
  DAT_00ae9f08 = 0xffffffff;
  _Str1 = (char *)__getenv_lk(&DAT_00c6d9d4);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00a12180 != (char *)0x0) {
      _free(DAT_00a12180);
      DAT_00a12180 = (char *)0x0;
    }
    iVar5 = (*DAT_00cc768e)(&DAT_00a120d0);
    pcVar4 = DAT_00cc74fe;
    if (iVar5 != -1) {
      DAT_00a1217c = 1;
      DAT_00ae9e70 = DAT_00a120d0 * 0x3c;
      if (DAT_00a12116 != 0) {
        DAT_00ae9e70 = DAT_00ae9e70 + DAT_00a12124 * 0x3c;
      }
      if ((DAT_00a1216a == 0) || (DAT_00a12178 == 0)) {
        DAT_00ae9e74 = 0;
        DAT_00ae9e78 = 0;
      }
      else {
        DAT_00ae9e74 = 1;
        DAT_00ae9e78 = (DAT_00a12178 - DAT_00a12124) * 0x3c;
      }
      iVar5 = (*DAT_00cc74fe)(uVar3,0,u_Romance_Standard_Time_00a120d4,0xffffffff,
                              PTR_s_Romance_Standard_Time_00ae9f00,0x3f,0,local_20);
      if ((iVar5 == 0) || (local_20[0] != 0)) {
        *PTR_s_Romance_Standard_Time_00ae9f00 = 0;
      }
      else {
        PTR_s_Romance_Standard_Time_00ae9f00[0x3f] = 0;
      }
      iVar5 = (*pcVar4)(uVar3,0,u_Romance_Standard_Time_00a12128,0xffffffff,
                        PTR_s_Romance_Standard_Time_00ae9f04,0x3f,0,local_20);
      if ((iVar5 == 0) || (local_20[0] != 0)) {
        *PTR_s_Romance_Standard_Time_00ae9f04 = 0;
      }
      else {
        PTR_s_Romance_Standard_Time_00ae9f04[0x3f] = 0;
      }
    }
  }
  else {
    if (DAT_00a12180 != (char *)0x0) {
      iVar5 = _strcmp(_Str1,DAT_00a12180);
      if (iVar5 == 0) goto LAB_005e0f07;
      if (DAT_00a12180 != (char *)0x0) {
        _free(DAT_00a12180);
      }
    }
    sVar6 = _strlen(_Str1);
    DAT_00a12180 = _malloc(sVar6 + 1);
    if (DAT_00a12180 != (char *)0x0) {
      FUN_005d8620(DAT_00a12180,_Str1);
      local_8 = (undefined *)0xffffffff;
      FUN_005e0f1e();
      _strncpy(PTR_s_Romance_Standard_Time_00ae9f00,_Str1,3);
      PTR_s_Romance_Standard_Time_00ae9f00[3] = 0;
      _Str = _Str1 + 3;
      cVar1 = *_Str;
      if (cVar1 == '-') {
        _Str = _Str1 + 4;
      }
      lVar7 = _atol(_Str);
      DAT_00ae9e70 = lVar7 * 0xe10;
      for (; (cVar2 = *_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':')))); _Str = _Str + 1) {
      }
      if (*_Str == ':') {
        _Str = _Str + 1;
        lVar7 = _atol(_Str);
        DAT_00ae9e70 = DAT_00ae9e70 + lVar7 * 0x3c;
        for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
        }
        if (*_Str == ':') {
          _Str = _Str + 1;
          lVar7 = _atol(_Str);
          DAT_00ae9e70 = DAT_00ae9e70 + lVar7;
          for (; ('/' < *_Str && (*_Str < ':')); _Str = _Str + 1) {
          }
        }
      }
      if (cVar1 == '-') {
        DAT_00ae9e70 = -DAT_00ae9e70;
      }
      DAT_00ae9e74 = (int)*_Str;
      if (DAT_00ae9e74 != 0) {
        _strncpy(PTR_s_Romance_Standard_Time_00ae9f04,_Str,3);
        PTR_s_Romance_Standard_Time_00ae9f04[3] = 0;
        return;
      }
      *PTR_s_Romance_Standard_Time_00ae9f04 = 0;
      return;
    }
  }
LAB_005e0f07:
  __local_unwind2(local_14,0xffffffff);
  return;
}

