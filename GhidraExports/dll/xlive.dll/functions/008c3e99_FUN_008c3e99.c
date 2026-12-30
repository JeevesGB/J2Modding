// FUN_008c3e99 at 008c3e99

uint __thiscall FUN_008c3e99(int param_1,wchar_t *param_2,rsize_t param_3)

{
  wchar_t *_Src;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  uVar4 = 0;
  memset(param_2,0,param_3 * 2);
  local_8 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xc);
  do {
    if (4 < local_8) break;
    if (local_8 != 0) {
      uVar4 = _StringCchCatA_12(param_2,param_3,&DAT_0044da24);
    }
    if (-1 < (int)uVar4) {
      _Src = (wchar_t *)FUN_0088f1f8(*puVar2);
      if (_Src == (wchar_t *)0x0) break;
      uVar3 = 0;
      do {
        if ((_Src[uVar3] == L'0') || (4 < uVar3)) break;
        iVar1 = isalnum((uint)(ushort)_Src[uVar3]);
        if (iVar1 == 0) {
          uVar4 = 0x8000ffff;
        }
        uVar3 = uVar3 + 1;
      } while (-1 < (int)uVar4);
      if ((-1 < (int)uVar4) && (uVar4 = wcsncat_s(param_2,param_3,_Src,5), 0 < (int)uVar4)) {
        uVar4 = uVar4 & 0xffff | 0x80070000;
      }
    }
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 1;
  } while (-1 < (int)uVar4);
  if ((-1 < (int)uVar4) && (uVar4 = _wcsupr_s(param_2,param_3), 0 < (int)uVar4)) {
    uVar4 = uVar4 & 0xffff | 0x80070000;
  }
  return uVar4;
}

