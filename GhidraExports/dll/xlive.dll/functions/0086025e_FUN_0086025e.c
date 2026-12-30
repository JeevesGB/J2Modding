// FUN_0086025e at 0086025e

void FUN_0086025e(int param_1,void *param_2)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  void *_Src;
  u_long uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  wchar_t *_Dst;
  
  _Src = *(void **)(param_1 + 0xc);
  memcpy(param_2,_Src,0x30);
  puVar5 = (undefined4 *)((int)_Src + 0x30);
  uVar3 = ntohl(*(u_long *)((int)param_2 + 0x2c));
  if (0 < (int)uVar3) {
    _Dst = (wchar_t *)((int)param_2 + 0x38);
    do {
      *(undefined4 *)(_Dst + -4) = *puVar5;
      *(undefined4 *)(_Dst + -2) = puVar5[1];
      wcscpy_s(_Dst,0x200,(wchar_t *)(puVar5 + 2));
      pwVar1 = _Dst + 1;
      pwVar4 = _Dst;
      do {
        wVar2 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L'\0');
      _Dst = _Dst + 0x204;
      uVar3 = uVar3 - 1;
      puVar5 = (undefined4 *)((int)puVar5 + ((int)pwVar4 - (int)pwVar1 >> 1) * 2 + 10);
    } while (uVar3 != 0);
  }
  return;
}

