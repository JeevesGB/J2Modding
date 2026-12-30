// FUN_0058e7d0 at 0058e7d0

undefined4 FUN_0058e7d0(int param_1,void *param_2,size_t param_3)

{
  undefined *puVar1;
  undefined4 *_Src;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint _Size;
  undefined4 *puVar5;
  
  _Size = param_3 + 0x40;
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar1 = FUN_00573720();
  _Src = (undefined4 *)FUN_0056e300(_Size,0x10,0,0,(undefined4 *)(puVar1 + 8));
  if (*(int *)(*(int *)(param_1 + 0x16c) + 0xe4) == 0) {
    *_Src = 0;
  }
  else {
    *_Src = 1;
    puVar2 = (undefined4 *)FUN_00589da0((undefined4 *)(param_1 + 0xe0));
    puVar5 = _Src;
    for (iVar3 = 0xf; puVar5 = puVar5 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  _memcpy(_Src + 0x10,param_2,param_3);
  if (0x96 < _Size) {
    FUN_0056e3b0((int)_Src);
    return 0;
  }
  if (_Size == 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    *(uint *)(param_1 + 0x44) = _Size;
    _memcpy((void *)(param_1 + 0x48),_Src,_Size);
  }
  if (*(int *)(param_1 + 0x20) == 3) {
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x48;
    }
    Ordinal_69(param_1 + 0xe0,iVar3,*(int *)(param_1 + 0x44),0,4);
    iVar3 = *(int *)(param_1 + 0x16c);
    if ((*(int *)(iVar3 + 0xe4) != 0) && (*(int *)(iVar3 + 0xf8) != 0)) {
      if (*(int *)(param_1 + 0x44) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1 + 0x48;
      }
      Ordinal_69(iVar3 + 0xfc,iVar4,*(int *)(param_1 + 0x44),0,4);
    }
  }
  FUN_0056e3b0((int)_Src);
  return 1;
}

