// FUN_00908aca at 00908aca

undefined4 FUN_00908aca(undefined4 *param_1,int *param_2,void *param_3,uint param_4,uint param_5)

{
  size_t _Size;
  uint uBytes;
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *_Dst;
  undefined1 local_210 [512];
  undefined1 *local_10;
  undefined1 *local_c;
  uint local_8;
  
  local_10 = (undefined1 *)0x0;
  if (param_4 != 0) {
    piVar4 = (int *)((int)param_1 + param_4 * 4 + -4);
    do {
      local_8 = param_4;
      if (*piVar4 != 0) goto LAB_00908b03;
      param_4 = param_4 - 1;
      piVar4 = piVar4 + -1;
    } while (param_4 != 0);
  }
  local_8 = 1;
LAB_00908b03:
  if (param_5 != 0) {
    piVar4 = param_2 + (param_5 - 1);
    param_4 = param_5;
    do {
      if (*piVar4 != 0) {
        if (1 < param_4) goto LAB_00908b51;
        goto LAB_00908b3f;
      }
      param_4 = param_4 - 1;
      piVar4 = piVar4 + -1;
    } while (param_4 != 0);
  }
  param_4 = 1;
LAB_00908b3f:
  if (*param_2 == 0) {
    return 0;
  }
LAB_00908b51:
  if (local_8 < param_4) {
    memcpy(param_3,param_1,param_5 * 4);
    return 1;
  }
  uBytes = (local_8 + param_4 * 2) * 4 + 0xc;
  if (uBytes < 0x201) {
    puVar1 = local_210;
  }
  else {
    puVar1 = LocalAlloc(0,uBytes);
    local_10 = puVar1;
    if (puVar1 == (undefined1 *)0x0) {
      return 0;
    }
  }
  _Size = param_4 * 4;
  _Dst = puVar1 + _Size + 4 + _Size + 4;
  local_c = _Dst;
  memcpy(puVar1 + _Size + 4,param_2,_Size);
  *(undefined4 *)(puVar1 + param_4 * 8 + 4) = 0;
  memcpy(_Dst,param_1,local_8 * 4);
  *(undefined4 *)(_Dst + local_8 * 4) = 0;
  local_8 = local_8 - param_4;
  if (-1 < (int)local_8) {
    puVar5 = _Dst + local_8 * 4;
    param_1 = (undefined4 *)(local_c + (local_8 + param_4) * 4);
    do {
      if (param_4 < 2) {
        iVar2 = 0;
      }
      else {
        iVar2 = param_2[param_4 - 2];
      }
      iVar2 = FUN_00908a5d(*param_1,param_1[-1],param_2[param_4 - 1],iVar2);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      uVar3 = FUN_00908dc4(puVar1,iVar2,param_2,param_4);
      *(undefined4 *)(puVar1 + _Size) = uVar3;
      iVar2 = FUN_009088e8(puVar1,puVar5,param_4 + 1);
      while (iVar2 == 1) {
        FUN_00908d63(puVar1,puVar1,puVar1 + _Size + 4,param_4 + 1);
        iVar2 = FUN_009088e8(puVar1,puVar5,param_4 + 1);
      }
      FUN_00908d63(puVar5,puVar5,puVar1,param_4 + 1);
      iVar2 = FUN_009088e8(puVar5,puVar1 + _Size + 4,param_4 + 1);
      if (-1 < iVar2) {
        local_8 = local_8 + 1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 4;
      }
      param_1 = param_1 + -1;
      local_8 = local_8 + -1;
      puVar5 = puVar5 + -4;
      _Dst = local_c;
    } while (-1 < (int)local_8);
  }
  memcpy(param_3,_Dst,_Size);
  memset((void *)(_Size + (int)param_3),0,(param_5 - param_4) * 4);
  if (local_10 != (undefined1 *)0x0) {
    LocalFree(local_10);
  }
  return 1;
}

