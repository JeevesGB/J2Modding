// _strtod at 0087f4a3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _strtod
   
   Library: Visual Studio 2003 Release */

double __cdecl _strtod(char *_Str,char **_EndPtr)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  uint *puVar5;
  undefined4 *puVar6;
  byte *_Str_00;
  int iVar7;
  undefined1 local_24 [24];
  double local_c;
  
  bVar1 = *_Str;
  _Str_00 = (byte *)_Str;
  while (iVar3 = _isspace((uint)bVar1), iVar3 != 0) {
    _Str_00 = _Str_00 + 1;
    bVar1 = *_Str_00;
  }
  iVar7 = iVar3;
  sVar4 = _strlen((char *)_Str_00);
  puVar5 = (uint *)FUN_0087f5e4(local_24,_Str_00,sVar4,iVar3,iVar7);
  if (_EndPtr != (char **)0x0) {
    *_EndPtr = (char *)(_Str_00 + puVar5[1]);
  }
  uVar2 = *puVar5;
  if ((uVar2 & 0x240) == 0) {
    if ((uVar2 & 0x81) == 0) {
      if ((uVar2 & 0x100) == 0) {
        return *(double *)(puVar5 + 4);
      }
      local_c = 0.0;
    }
    else {
      local_c = _DAT_00c4bfdc;
      if (*_Str_00 == 0x2d) {
        local_c = -_DAT_00c4bfdc;
      }
    }
    puVar6 = (undefined4 *)FUN_005dcc34();
    *puVar6 = 0x22;
  }
  else {
    local_c = 0.0;
    if (_EndPtr != (char **)0x0) {
      *_EndPtr = _Str;
    }
  }
  return local_c;
}

