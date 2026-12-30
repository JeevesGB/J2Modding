// FUN_00907fc0 at 00907fc0

undefined4 FUN_00907fc0(undefined4 *param_1,int param_2,int param_3)

{
  SIZE_T uBytes;
  int iVar1;
  HLOCAL _Src;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)*param_1;
  uBytes = param_2 * param_3 * 4;
  _Src = LocalAlloc(0,uBytes);
  uVar2 = 0;
  if (_Src != (HLOCAL)0x0) {
    iVar1 = param_3 * 4;
    param_3 = 0;
    if (0 < param_2) {
      do {
        if (0 < iVar1) {
          puVar3 = (undefined1 *)(param_3 + (int)_Src);
          iVar4 = iVar1;
          do {
            *puVar3 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar3 = puVar3 + param_2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        param_3 = param_3 + 1;
      } while (param_3 < param_2);
    }
    memcpy((void *)*param_1,_Src,uBytes);
    LocalFree(_Src);
    uVar2 = 1;
  }
  return uVar2;
}

